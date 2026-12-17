# Insertion Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]** of positive integers.The task is to complete the **insertsort()** function which is used to implement Insertion Sort.

 **Examples:** 

```
Input: arr[] = [4, 1, 3, 9, 7]
Output: [1, 3, 4, 7, 9]
Explanation: The sorted array will be [1, 3, 4, 7, 9].
``` ```
Input: arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
Output: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
Explanation: The sorted array will be [1, 2, 3, 4, 5, 6, 7, 8, 9, 10].
``` ```
Input: arr[] = [4, 1, 9]
Output: [1, 4, 9]
Explanation: The sorted array will be [1, 4, 9].
```

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:02:46.860Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/insertion-sort/1)