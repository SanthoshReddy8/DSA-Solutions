/*
 * Problem: 26. Remove Duplicates from Sorted Array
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