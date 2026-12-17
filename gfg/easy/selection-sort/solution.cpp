/*
 * Problem: Selection Sort
 *
 * Intuition:
 * Divide the array into a sorted left part and an unsorted right part.
 * In each pass, find the smallest element in the unsorted region and swap
 * it into its correct position at the end of the sorted region.
 *
 * Approach:
 * 1. Iterate i from 0 to n - 2 (the boundary of the sorted portion).
 * 2. Assume arr[i] is the minimum (minIndex = i), then scan j from i + 1 to n - 1
 *    to find the actual smallest element in the unsorted portion.
 * 3. Swap arr[i] with arr[minIndex].
 *
 * Complexity:
 * - Time:  O(N^2) in all cases (best, average, worst), since the inner loop
 *          always scans the remaining unsorted elements.
 * - Space: O(1), sorted completely in-place.
 */

class Solution {
  public:
    void selectionSort(vector<int> &arr) {
        int n = arr.size();
        for (int i = 0; i < n - 1; i++) {
            int minIndex = i;
            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }
            swap(arr[i], arr[minIndex]);
        }
    }
};