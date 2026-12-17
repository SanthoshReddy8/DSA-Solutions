# Quick Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array arr[], with starting index low and ending index high, complete the functions partition() and quickSort() so that the array becomes sorted in ascending order.

 **Examples:** 

```
Input: arr[] = [4, 1, 3, 9, 7]
Output: [1, 3, 4, 7, 9]
Explanation: After sorting, all elements are arranged in ascending order.
``` ```
Input: arr[] = [2, 1, 6, 10, 4, 1, 3, 9, 7]
Output: [1, 1, 2, 3, 4, 6, 7, 9, 10]
Explanation: Duplicate elements (1) are retained in sorted order.
``` ```
Input: arr[] = [5, 5, 5, 5]
Output: [5, 5, 5, 5]
Explanation: All elements are identical, so the array remains unchanged.
```

## Solution

**Language:** C++  
**Runtime:** 0.57 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:01:02.704Z  

```cpp
/*
 * Problem: Quick Sort (Lomuto Partition)
 *
 * Intuition:
 * Use divide and conquer around a pivot. Pick the last element as the pivot,
 * rearrange the subarray so every element <= pivot is on its left and every
 * element > pivot is on its right, placing the pivot in its final sorted
 * position. Then recursively sort the left and right subarrays.
 *
 * Approach:
 * 1. In quickSort(), if low <= high, partition arr[low..high] to place the
 *    pivot at its final index (pivIdx).
 * 2. Recursively call quickSort on the left half [low, pivIdx - 1] and the
 *    right half [pivIdx + 1, high].
 * 3. In partition(), pick pivot = arr[high] and initialize idx = low - 1 to
 *    track the end of the region containing elements <= pivot.
 * 4. Scan j from low to high - 1; whenever arr[j] <= pivot, increment idx and
 *    swap arr[j] with arr[idx].
 * 5. Increment idx once more and swap arr[high] with arr[idx] to drop the pivot
 *    into place, then return idx.
 *
 * Complexity:
 * - Time:  O(N log N) in the best and average cases (balanced splits);
 *          O(N^2) in the worst case (already sorted, reverse-sorted, or all
 *          identical elements when always picking the last element as pivot).
 * - Space: O(log N) in the best/average cases and O(N) in the worst case
 *          for the recursion call stack (partitioning itself is in-place).
 */

class Solution {
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        if (low <= high) {
            int pivIdx = partition(arr, low, high);
            quickSort(arr, low, pivIdx - 1);
            quickSort(arr, pivIdx + 1, high);
        }
    }

    int partition(vector<int>& arr, int low, int high) {
        int idx = low - 1, pivot = arr[high];
        for (int j = low; j < high; j++) {
            if (arr[j] <= pivot) {
                idx++;
                swap(arr[j], arr[idx]);
            }
        }
        idx++;
        swap(arr[high], arr[idx]);
        return idx;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/quick-sort/1)