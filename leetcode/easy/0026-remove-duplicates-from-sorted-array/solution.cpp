/*
 * Problem: 26. Remove Duplicates from Sorted Array
 *
 * Summary:
 * 1. Brute Force (std::set)     -> Time: O(N log N) | Space: O(N)   (works even if unsorted)
 * 2. Better (Temp Vector)       -> Time: O(N)       | Space: O(N)   (uses sorted order)
 * 3. Optimal (Two Pointers)     -> Time: O(N)       | Space: O(1)   [Active / Your Code]
 * 4. Bonus (STL std::unique)    -> Time: O(N)       | Space: O(1)   (built-in two pointers)
 */


/*
 * Approach 1 (Brute Force): Ordered Set
 *
 * Intuition:
 * A std::set automatically removes duplicates and keeps elements sorted.
 * Inserting all elements into a set and writing them back into the front
 * of nums solves the problem directly without relying on the input already
 * being sorted.
 *
 * Approach:
 * 1. Insert every element of nums into a set<int> st.
 * 2. Initialize idx = 0 and copy each unique value from st back into nums[idx].
 * 3. Return idx (equals st.size(), the number of unique elements).
 *
 * Complexity:
 * - Time:  O(N log N), inserting N elements into a balanced BST takes
 *          O(log K) each (K = unique count, worst case K = N), plus O(K) copy back.
 * - Space: O(N) auxiliary space in the worst case (all elements distinct).
 */
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> st;
        for (int num : nums) {
            st.insert(num);
        }

        int idx = 0;
        for (int val : st) {
            nums[idx] = val;
            idx++;
        }
        return idx;
    }
};


/*
 * Approach 2 (Better): Extra Vector (Exploits Sorted Order)
 *
 * Intuition:
 * Since nums is already sorted, duplicate values are always adjacent.
 * We don't need the O(log N) overhead of a set—we can just compare each
 * element with the previous one and store unique elements in a temp vector.
 *
 * Approach:
 * 1. Handle empty input: if n == 0, return 0.
 * 2. Push nums[0] into temp (the first element is always unique).
 * 3. Scan i from 1 to n - 1: if nums[i] != nums[i - 1], push nums[i] to temp.
 * 4. Copy temp[0..k-1] back into nums[0..k-1] and return k = temp.size().
 *
 * Complexity:
 * - Time:  O(N), one pass to collect unique values and one pass to copy back.
 * - Space: O(N) auxiliary space for temp (worst case when all elements are unique).
 */
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;

        vector<int> temp;
        temp.push_back(nums[0]);

        for (int i = 1; i < n; i++) {
            if (nums[i] != nums[i - 1]) {
                temp.push_back(nums[i]);
            }
        }

        int k = temp.size();
        for (int i = 0; i < k; i++) {
            nums[i] = temp[i];
        }
        return k;
    }
};


/*
 * Approach 3 (Optimal / Active): Two Pointers (Your Original Solution)
 *
 * Intuition:
 * Because the array is already sorted, all duplicate values sit right next to
 * each other. We can use two pointers: one slow pointer (j) marking the end of
 * the unique prefix we've built so far, and one fast pointer (i) scanning ahead
 * for the next distinct value.
 *
 * Approach:
 * 1. Initialize j = 0 (the first element is always unique).
 * 2. Traverse i from 1 to n - 1:
 *    - If nums[i] != nums[j], we found a new unique element.
 *    - Increment j and swap nums[i] into nums[j] to extend the unique prefix.
 * 3. Return j + 1 as the count of unique elements (k).
 *
 * Tips:
 * - `nums[j] = nums[i];` does fewer writes than `swap` since elements beyond
 *   index j are ignored by LeetCode.
 * - Add `if (n == 0) return 0;` if inputs might ever be empty outside LeetCode.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), modified completely in-place.
 */
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        for (int i = j + 1; i < n; i++) {
            if (nums[i] != nums[j]) {
                j++;
                swap(nums[i], nums[j]);
            }
        }
        return j + 1;
    }
};


/*
 * Approach 4 (Bonus): C++ STL std::unique
 *
 * Intuition:
 * std::unique internally runs the same in-place two-pointer algorithm,
 * shifting unique consecutive elements to the front and returning an iterator
 * one past the last unique element. (Note: it doesn't shrink vector::size(),
 * which matches LeetCode 26's contract.)
 *
 * Approach:
 * 1. Call auto it = unique(nums.begin(), nums.end()).
 * 2. Return the distance (it - nums.begin()) as the unique count k.
 *
 * Complexity:
 * - Time:  O(N), single linear pass.
 * - Space: O(1), in-place.
 */
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        auto it = unique(nums.begin(), nums.end());
        return it - nums.begin();
    }
};
