/*
 * Problem: 75. Sort Colors (LeetCode)
 *
 * Summary:
 * 1. Brute Force (std::sort)             -> Time: O(N log N) | Space: O(log N) stack
 * 2. Better (Counting, 2-Pass Overwrite) -> Time: O(N)       | Space: O(1)           (2 passes)
 * 3. Optimal (Dutch National Flag)       -> Time: O(N)       | Space: O(1)           [Active / Your Code, 1 pass]
 */


/*
 * Approach 1 (Brute Force): Built-in Sorting (std::sort)
 *
 * Intuition:
 * Sorting the array directly in non-decreasing order places all 0s first,
 * followed by all 1s, then all 2s. It ignores the constraint that only three
 * distinct values exist, doing unnecessary comparison work.
 *
 * Approach:
 * 1. Call std::sort(nums.begin(), nums.end()) to sort the array in-place.
 *
 * Complexity:
 * - Time:  O(N log N), dominated by std::sort (introsort).
 * - Space: O(log N) auxiliary space for the sorting recursion stack.
 */
class Solution_Brute {
public:
    void sortColors(vector<int>& nums) {
        sort(nums.begin(), nums.end());
    }
};


/*
 * Approach 2 (Better): Counting Sort (Two-Pass Overwrite)
 *
 * Intuition:
 * Because nums contains only three distinct values (0, 1, and 2), we can skip
 * comparison-based sorting entirely. Count how many times each value appears
 * in one pass, then overwrite the array in sorted order in a second pass.
 *
 * Approach:
 * 1. Initialize counters cnt0 = 0, cnt1 = 0, cnt2 = 0.
 * 2. First pass: iterate through nums and increment the matching counter.
 * 3. Second pass: using write index idx = 0, overwrite the array with cnt0
 *    zeros, cnt1 ones, and cnt2 twos.
 *
 * Complexity:
 * - Time:  O(N), two linear passes over the array (2N operations total).
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution_Better {
public:
    void sortColors(vector<int>& nums) {
        int cnt0 = 0, cnt1 = 0, cnt2 = 0;
        for (int num : nums) {
            if (num == 0) cnt0++;
            else if (num == 1) cnt1++;
            else cnt2++;
        }

        int idx = 0;
        for (int i = 0; i < cnt0; i++) nums[idx++] = 0;
        for (int i = 0; i < cnt1; i++) nums[idx++] = 1;
        for (int i = 0; i < cnt2; i++) nums[idx++] = 2;
    }
};


/*
 * Approach 3 (Optimal / Active): Dutch National Flag Algorithm (Your Original Solution)
 *
 * Intuition:
 * Maintain three pointers (low, mid, high) to partition the array into four
 * regions in a single pass:
 * - [0 .. low - 1]      -> all 0s (sorted)
 * - [low .. mid - 1]    -> all 1s (sorted)
 * - [mid .. high]       -> unknown / uninspected elements
 * - [high + 1 .. n - 1] -> all 2s (sorted)
 *
 * The key detail is when to advance mid:
 * - Swapping nums[mid] == 0 with nums[low] brings in a value from the already
 *   inspected 1s region (or itself when low == mid), so both low and mid can
 *   safely move forward.
 * - Swapping nums[mid] == 2 with nums[high] brings in an uninspected value from
 *   the end, so only high moves inward while mid stays to inspect the new value
 *   on the next iteration.
 *
 * Approach:
 * 1. Initialize low = 0, mid = 0, and high = n - 1.
 * 2. Loop while mid <= high (until the unknown region is empty):
 *    - If nums[mid] == 0: swap(nums[low], nums[mid]), then increment low and mid.
 *    - Else if nums[mid] == 1: it's already in the middle section, so increment mid.
 *    - Else (nums[mid] == 2): swap(nums[mid], nums[high]), then decrement high.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single pass; every iteration
 *          shrinks [mid .. high] by 1).
 * - Space: O(1), sorted completely in-place with constant extra pointers.
 */
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int low = 0, mid = 0, high = n - 1;
        while (mid <= high) {
            if (nums[mid] == 0) {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            } else if (nums[mid] == 1) {
                mid++;
            } else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};
