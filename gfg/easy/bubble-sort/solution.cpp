/*
 * Problem: Bubble Sort
 *
 * Intuition:
 * Repeatedly compare adjacent elements and swap them if they are in the wrong
 * order. After each pass, the largest unsorted element "bubbles up" to its
 * correct position at the end of the array. If a full pass happens with no
 * swaps, the array is already sorted and we can stop early.
 *
 * Approach:
 * 1. Run an outer loop i from 0 to n - 2 to track the number of completed passes.
 * 2. Initialize a boolean flag didSwap = false for each pass.
 * 3. Compare adjacent pairs (arr[j], arr[j + 1]) for j from 0 to n - i - 2;
 *    swap them and set didSwap = true if arr[j] > arr[j + 1].
 * 4. If !didSwap after the inner loop, break early since the array is sorted.
 *
 * Complexity:
 * - Time:  O(N^2) in the average and worst cases; O(N) in the best case
 *          (already sorted array exits after the first pass).
 * - Space: O(1), sorted completely in-place.
 */

class Solution {
  public:
    void bubbleSort(vector<int>& arr) {
        int n = arr.size();
        for (int i = 0; i < n - 1; i++) {
            bool didSwap = false;
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                    didSwap = true;
                }
            }
            if (!didSwap) break;
        }
    }
};