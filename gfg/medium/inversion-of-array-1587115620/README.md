# Count Inversions

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers **arr[]**. You have to find the Inversion Count of the array. Inversion count is the number of pairs of elements (i, j) such that i < j and arr[i] > arr[j].

 **Examples:** 

```
Input: arr[] = [2, 4, 1, 3, 5]
Output: 3
Explanation: The sequence 2, 4, 1, 3, 5 has three inversions (2, 1), (4, 1), (4, 3).
``` ```
Input: arr[] = [2, 3, 4, 5, 6]
Output: 0
Explanation: As the sequence is already sorted so there is no inversion count.
``` ```
Input: arr[] = [10, 10, 10]
Output: 0
Explanation: As all the elements of array are same, so there is no inversion count.
```

## Solution

**Language:** C++  
**Runtime:** 0.59 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:24:08.382Z  

```cpp
/*
 * Problem: Count Inversions (GFG)
 *
 * Intuition (Merge Sort / Divide and Conquer):
 * An inversion is a pair of indices (i, j) such that i < j and arr[i] > arr[j].
 * Checking every pair directly takes O(N^2), whereas piggybacking on Merge Sort
 * counts inversions in O(N log N) by counting them in batches while merging two
 * sorted halves.
 *
 * Splitting [start .. end] at mid divides all inversions into three disjoint
 * groups:
 * 1. Both elements lie in the left half  [start .. mid]   (leftCount)
 * 2. Both elements lie in the right half [mid + 1 .. end] (rightCount)
 * 3. Cross inversions: one element in the left half and one in the right half
 *    (invCount, counted during merge)
 *
 * During merge(), both halves are already sorted in non-decreasing order. When
 * comparing arr[i] (left half) and arr[j] (right half):
 * - If arr[i] <= arr[j]: no inversion is formed (using <= ensures equal values
 *   are not counted as inversions), so append arr[i] and advance i.
 * - If arr[i] > arr[j]: because the left half is sorted, every element from
 *   arr[i] through arr[mid] is strictly greater than arr[j]. All of them form
 *   cross inversions with arr[j], contributing (mid - i + 1) inversions at once.
 *
 * Approach:
 * 1. inversionCount(arr):
 *    - Call mergeSort(arr, 0, (int)arr.size() - 1) and return the result.
 * 2. mergeSort(arr, start, end):
 *    - Base case: if start >= end, a subarray of size 0 or 1 has 0 inversions.
 *    - Compute mid = start + (end - start) / 2.
 *    - Recursively compute leftCount on [start .. mid] and rightCount on
 *      [mid + 1 .. end].
 *    - Call merge(arr, start, mid, end) to sort both halves together and count
 *      cross inversions into invCount.
 *    - Return leftCount + rightCount + invCount.
 * 3. merge(arr, start, mid, end):
 *    - Initialize temp, pointers i = start, j = mid + 1, and invCount = 0.
 *    - While i <= mid && j <= end:
 *      - If arr[i] <= arr[j], push arr[i++] into temp.
 *      - Else push arr[j++] into temp and add (mid - i + 1) to invCount.
 *    - Push any leftover elements from the left half, then the right half.
 *    - Copy temp back into arr[start .. end] and return invCount.
 *
 * Complexity:
 * - Time:  O(N log N), where N is the size of arr (standard Merge Sort: log N
 *          recursion levels with O(N) merging work per level).
 * - Space: O(N) auxiliary space for the temporary vector temp (plus O(log N)
 *          for the recursion call stack).
 */

class Solution {
  public:
    int merge(vector<int>& arr, int start, int mid, int end) {
        vector<int> temp;
        int i = start, j = mid + 1;
        int invCount = 0;
        while (i <= mid && j <= end) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
                invCount += (mid - i + 1);
            }
        }
        while (i <= mid) {
            temp.push_back(arr[i++]);
        }
        while (j <= end) {
            temp.push_back(arr[j++]);
        }
        for (int idx = 0; idx < temp.size(); idx++) {
            arr[idx + start] = temp[idx];
        }
        return invCount;
    }

    int mergeSort(vector<int>& arr, int start, int end) {
        if (start < end) {
            int mid = start + (end - start) / 2;
            int leftCount = mergeSort(arr, start, mid);
            int rightCount = mergeSort(arr, mid + 1, end);
            int invCount = merge(arr, start, mid, end);
            return leftCount + rightCount + invCount;
        }
        return 0;
    }

    int inversionCount(vector<int>& arr) {
        return mergeSort(arr, 0, (int)arr.size() - 1);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/inversion-of-array-1587115620/1)