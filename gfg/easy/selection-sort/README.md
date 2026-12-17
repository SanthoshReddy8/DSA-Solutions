# Selection Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]**, use selection sort to sort arr[] in increasing order.

 **Examples :** 

```
Input: arr[] = [4, 1, 3, 9, 7]
Output: [1, 3, 4, 7, 9]
Explanation: Maintain sorted (in bold) and unsorted subarrays. Select 1. Array becomes 1 4 3 9 7. Select 3. Array becomes 1 3 4 9 7. Select 4. Array becomes 1 3 4 9 7. Select 7. Array becomes 1 3 4 7 9. Select 9. Array becomes 1 3 4 7 9.
``` ```
Input: arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
Output: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]

``` ```
Input: arr[] = [38, 31, 20, 14, 30]
Output: [14, 20, 30, 31, 38]
```

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T08:49:20.049Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/selection-sort/1)