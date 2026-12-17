/*
 * Problem: Insertion Sort
 *
 * Intuition:
 * Build the sorted portion of the array one element at a time, just like
 * sorting playing cards in your hand. Take the next unsorted element (key)
 * and shift any larger elements in the sorted left portion one step to the
 * right to open up the correct spot for it.
 *
 * Approach:
 * 1. Iterate i from 1 to n - 1 (element at index 0 is trivially sorted).
 * 2. Store key = nums[i] and start j = i - 1 at the end of the sorted portion.
 * 3. While j >= 0 and nums[j] > key, shift nums[j] to nums[j + 1] and decrement j.
 * 4. Place key into its sorted position at nums[j + 1].
 *
 * Complexity:
 * - Time:  O(N^2) in the average and worst cases (e.g., reverse-sorted array);
 *          O(N) in the best case (already sorted, inner while loop never runs).
 * - Space: O(1), sorted completely in-place.
 */

class Solution {
  public:
    void insertionSort(vector<int>& nums) {
        int n = nums.size();
        for (int i = 1; i < n; i++) {
            int key = nums[i];
            int j = i - 1;
            while (j >= 0 && nums[j] > key) {
                nums[j + 1] = nums[j];
                j--;
            }
            nums[j + 1] = key;
        }
    }
};