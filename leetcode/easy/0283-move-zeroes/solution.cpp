/*
 * Problem: 283. Move Zeroes
 *
 * Summary:
 * 1. Brute Force (Temp Array)      -> Time: O(N) | Space: O(N)
 * 2. Better (2-Pass Overwrite)     -> Time: O(N) | Space: O(1)
 * 3. Optimal (1-Pass Two Pointers) -> Time: O(N) | Space: O(1)  [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Extra Temporary Array
 *
 * Intuition:
 * Collect all non-zero elements in a separate array so their relative order
 * is preserved, copy them back to the front of nums, and fill the remaining
 * slots with zeroes.
 *
 * Approach:
 * 1. Create a vector temp and push every element nums[i] != 0 into it.
 * 2. Copy all elements of temp back into nums[0 .. nz - 1] (nz = temp.size()).
 * 3. Fill nums[nz .. n - 1] with 0.
 *
 * Complexity:
 * - Time:  O(N), three linear passes over at most N elements.
 * - Space: O(N), auxiliary space for temp (worst case when no zeroes exist).
 */
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp;

        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                temp.push_back(nums[i]);
            }
        }

        int nz = temp.size();
        for (int i = 0; i < nz; i++) {
            nums[i] = temp[i];
        }

        for (int i = nz; i < n; i++) {
            nums[i] = 0;
        }
    }
};


/*
 * Approach 2 (Better): Two-Pass In-Place Overwrite
 *
 * Intuition:
 * No temporary array is needed—since the write index j never passes the scan
 * index i, we can overwrite nums from the front directly and zero out whatever
 * slots remain at the end.
 *
 * Approach:
 * 1. Initialize write pointer j = 0.
 * 2. First pass (i from 0 to n - 1): whenever nums[i] != 0, assign
 *    nums[j] = nums[i] and increment j.
 * 3. Second pass (while j < n): fill remaining positions with 0.
 *
 * Complexity:
 * - Time:  O(N), two linear passes (shift non-zeroes, then fill zeroes).
 * - Space: O(1), modified completely in-place.
 */
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int j = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                nums[j] = nums[i];
                j++;
            }
        }

        while (j < n) {
            nums[j] = 0;
            j++;
        }
    }
};


/*
 * Approach 3 (Optimal / Active): Single-Pass Two Pointers (Your Original Solution)
 *
 * Intuition:
 * Use two pointers to partition the array in-place while preserving the
 * relative order of non-zero elements:
 * - j tracks the position where the next non-zero element should be placed
 *   (everything before j is non-zero; everything from j to i - 1 is zero).
 * - i scans forward through the array looking for non-zero elements.
 * Whenever i finds a non-zero element, swapping it with nums[j] pushes that
 * non-zero element into the front section and shifts any zero at j toward
 * the back.
 *
 * Approach:
 * 1. Initialize slow pointer j = 0 (first slot available for a non-zero).
 * 2. Traverse fast pointer i from 0 to n - 1:
 *    - If nums[i] != 0, swap nums[i] with nums[j] and increment j.
 *    - If nums[i] == 0, leave j behind so it stays pointing at the leftmost
 *      zero waiting to be filled by the next non-zero element.
 *
 * Tip:
 * - Wrapping the swap in `if (i != j)` avoids self-swaps when no zeroes have
 *   been seen yet.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), modified completely in-place.
 */
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};
