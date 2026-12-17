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


/*
 * Problem: Recursive Bubble Sort
 *
 * Intuition:
 * Same adjacent-swap idea as iterative Bubble Sort: a single pass pushes the
 * largest element among the first n elements to index n - 1. Instead of using
 * an outer loop to repeat passes, we recursively sort the remaining prefix of
 * size n - 1. If a pass makes no swaps, the array is already sorted.
 *
 * Approach:
 * 1. Base case: if n <= 1, the array is trivially sorted, so return.
 * 2. Run one pass for j from 0 to n - 2: if arr[j] > arr[j + 1], swap them and
 *    set didSwap = true.
 * 3. If !didSwap, return early since no swaps means the array is sorted.
 * 4. Recursively call bubbleSortHelper(arr, n - 1) on the remaining elements.
 *
 * Complexity:
 * - Time:  O(N^2) in the average and worst cases; O(N) in the best case
 *          (already sorted array returns after the first pass).
 * - Space: O(N) auxiliary space for the recursion call stack in the average
 *          and worst cases (O(1) in the best case with early exit).
 */

class Solution {
  private:
    void bubbleSortHelper(vector<int>& arr, int n) {
        if (n <= 1) return;

        bool didSwap = false;
        for (int j = 0; j < n - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                didSwap = true;
            }
        }

        if (!didSwap) return;

        bubbleSortHelper(arr, n - 1);
    }

  public:
    void bubbleSort(vector<int>& arr) {
        bubbleSortHelper(arr, arr.size());
    }
};
