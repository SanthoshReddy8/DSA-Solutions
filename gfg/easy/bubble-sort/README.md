# Bubble Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]**. Sort the array using bubble sort algorithm.

 **Examples :** 

```
Input: arr[] = [4, 1, 3, 9, 7]
Output: [1, 3, 4, 7, 9]
Explanation: After Sorting the array in ascending order of their values is [1, 3, 4, 7, 9].
``` ```
Input: arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
Output: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
Explanation: Sort the array in ascending order of their values.
``` ```
Input: arr[] = [1, 2, 3, 4, 5]
Output: [1, 2, 3, 4, 5]
Explanation: An array that is already sorted should remain unchanged after applying bubble sort.
```

## Solution

**Language:** C++  
**Runtime:** 0.12 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T08:50:24.998Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/bubble-sort/1)