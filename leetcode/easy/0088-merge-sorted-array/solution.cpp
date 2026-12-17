/*
 * Problem: 88. Merge Sorted Array (LeetCode)
 *
 * Intuition (Three Pointers from the Back):
 * Merging from the front would overwrite unread elements in nums1 unless we
 * shifted elements or allocated an extra array. Because nums1 already has n
 * empty slots reserved at the end, merging from the back places the largest
 * remaining element directly into its final sorted position.
 *
 * Since idx starts at m + n - 1 (n positions ahead of i = m - 1) and decreases
 * by 1 whenever either i or j decreases, idx never overtakes i—so no unread
 * element of nums1 is ever overwritten.
 *
 * After the main loop ends:
 * - If elements remain in nums2 (j >= 0), they are smaller than everything
 *   placed so far and must be copied into the remaining front slots of nums1.
 * - If elements remain in nums1 (i >= 0), they are already sitting in their
 *   final sorted positions, so no extra loop is needed for i.
 *
 * Approach:
 * 1. Initialize write pointer idx = m + n - 1 and read pointers i = m - 1
 *    (end of valid elements in nums1) and j = n - 1 (end of nums2).
 * 2. Loop while i >= 0 && j >= 0:
 *    - If nums1[i] >= nums2[j], write nums1[i] at nums1[idx] and decrement
 *      both i and idx.
 *    - Else, write nums2[j] at nums1[idx] and decrement both j and idx.
 * 3. Loop while j >= 0 to copy any leftover elements from nums2 into nums1[idx],
 *    decrementing j and idx each step.
 *
 * Complexity:
 * - Time:  O(M + N), where M and N are the numbers of initialized elements in
 *          nums1 and nums2 (each element is compared and placed at most once).
 * - Space: O(1), merged completely in-place with constant extra pointer variables.
 */

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int idx = m + n - 1, i = m - 1, j = n - 1;
        while (i >= 0 && j >= 0) {
            if (nums1[i] >= nums2[j]) {
                nums1[idx--] = nums1[i--];
            } else {
                nums1[idx--] = nums2[j--];
            }
        }
        while (j >= 0) {
            nums1[idx--] = nums2[j--];
        }
    }
};