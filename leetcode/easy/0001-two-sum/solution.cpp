/*
 * Problem: 1. Two Sum (LeetCode)
 *
 * Summary:
 * 1. Brute Force (Nested Loops)      -> Time: O(N^2)     | Space: O(1)
 * 2. Better (Sort + Two Pointers)    -> Time: O(N log N) | Space: O(N)
 * 3. Optimal (One-Pass Hash Map)     -> Time: O(N) avg   | Space: O(N)  [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Check All Pairs
 *
 * Intuition:
 * Test every unique pair of indices (i, j) with j > i until finding two
 * elements whose sum equals target. Starting j at i + 1 ensures we never use
 * the same element twice and never re-check a pair in reverse order.
 *
 * Approach:
 * 1. Loop i from 0 to n - 1.
 * 2. Loop j from i + 1 to n - 1:
 *    - If nums[i] + nums[j] == target, return {i, j}.
 * 3. Return {} if no valid pair exists.
 *
 * Complexity:
 * - Time:  O(N^2) in the worst case (checks up to N * (N - 1) / 2 pairs).
 * - Space: O(1), uses only constant extra variables.
 */
class Solution_Brute {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
    }
};


/*
 * Approach 2 (Better): Sort Value-Index Pairs + Two Pointers
 *
 * Intuition:
 * On a sorted array, two pointers starting from both ends let us steer the
 * pair sum toward target in linear time (too small -> move left right; too
 * large -> move right left). Because sorting nums directly would lose the
 * original indices required by the return value, we store {value, index} pairs
 * first and sort those instead.
 *
 * Approach:
 * 1. Build vector<pair<int, int>> pairs storing {nums[i], i} for each element.
 * 2. Sort pairs in ascending order by value.
 * 3. Initialize left = 0 and right = n - 1; while left < right:
 *    - sum = pairs[left].first + pairs[right].first.
 *    - If sum == target, return {pairs[left].second, pairs[right].second}.
 *    - If sum < target, increment left.
 *    - Else, decrement right.
 * 4. Return {} if no valid pair exists.
 *
 * Note:
 * - If a variant only asks "does a pair exist?" (without original indices),
 *   sorting nums in-place gives O(1) auxiliary space (plus O(log N) sort stack).
 *
 * Complexity:
 * - Time:  O(N log N), dominated by std::sort (plus O(N) two-pointer scan).
 * - Space: O(N) auxiliary space to store the value-index pairs (+ O(log N) sort stack).
 */
class Solution_Better {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<pair<int, int>> pairs;
        pairs.reserve(n);
        for (int i = 0; i < n; i++) {
            pairs.push_back({nums[i], i});
        }
        sort(pairs.begin(), pairs.end());

        int left = 0, right = n - 1;
        while (left < right) {
            int sum = pairs[left].first + pairs[right].first;
            if (sum == target) {
                return {pairs[left].second, pairs[right].second};
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }
        return {};
    }
};


/*
 * Approach 3 (Optimal / Active): One-Pass Hash Map (Your Original Solution)
 *
 * Intuition:
 * While scanning each element first = nums[i], we already know the exact
 * partner value needed to reach target: complement = target - first.
 * Storing previously visited values and their indices in an unordered_map lets
 * us check for that partner in O(1) average time. Checking BEFORE inserting
 * the current element handles duplicates cleanly (e.g., [3, 3], target = 6)
 * without ever pairing an element with itself.
 *
 * Approach:
 * 1. Create an empty unordered_map<int, int> mp mapping value -> index.
 * 2. Traverse i from 0 to n - 1:
 *    - Compute first = nums[i] and complement = target - first.
 *    - If complement is already in mp, return {mp[complement], i}.
 *    - Otherwise record mp[first] = i for future lookups.
 * 3. Return {} if no valid pair exists.
 *
 * Tip:
 * - Use `long long` for complement and map keys if arbitrary inputs could
 *   exceed LeetCode's [-10^9, 10^9] bounds.
 *
 * Complexity:
 * - Time:  O(N) on average, single pass with O(1) average hash map operations;
 *          O(N^2) in the worst case due to hash collisions.
 * - Space: O(N) auxiliary space for the unordered_map storing up to N elements.
 */
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            int first = nums[i];
            int complement = target - first;
            if (mp.find(complement) != mp.end()) {
                return {mp[complement], i};
            }
            mp[first] = i;
        }
        return {};
    }
};
