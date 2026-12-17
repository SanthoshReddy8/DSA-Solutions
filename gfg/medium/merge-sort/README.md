# Merge Sort

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array arr[], its starting position l and its ending position r. Sort the array using the merge sort algorithm.

 **Examples:** 

```
Input: arr[] = [4, 1, 3, 9, 7]
Output: [1, 3, 4, 7, 9]
Explanation: We get the sorted array after using merge sort

``` ```
Input: arr[] = [10, 9, 8, 7, 6, 5, 4, 3, 2, 1]
Output: [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
Explanation: We get the sorted array after using merge sort 
```

## Solution

**Language:** C++  
**Runtime:** 0.72 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T08:56:01.370Z  

```cpp
/*
 * Problem: Merge Sort
 *
 * Intuition:
 * Use divide and conquer: recursively split the array into two halves until
 * each subarray has a single element (which is trivially sorted), then merge
 * pairs of sorted halves back together in sorted order.
 *
 * Approach:
 * 1. Base case: if l >= r, the subarray has 0 or 1 element, so return.
 * 2. Compute mid = l + (r - l) / 2 (avoids overflow) and recursively call
 *    mergeSort on [l, mid] and [mid + 1, r].
 * 3. In merge(), use two pointers (left = l, right = mid + 1) to compare both
 *    halves and append the smaller element to a temporary vector (using <= keeps
 *    the sort stable).
 * 4. Copy any remaining elements from either half into temp, then write temp
 *    back into arr[l..r].
 *
 * Complexity:
 * - Time:  O(N log N) in all cases (best, average, worst) — log N split levels
 *          with O(N) merging work at each level.
 * - Space: O(N) auxiliary space for the temporary vector during merging
 *          (plus O(log N) recursion stack depth).
 */

class Solution {
public:
    void merge(vector<int>& arr, int l, int mid, int r) {
        vector<int> temp;
        int left = l, right = mid + 1;

        while (left <= mid && right <= r) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left]);
                left++;
            } else {
                temp.push_back(arr[right]);
                right++;
            }
        }

        while (left <= mid) {
            temp.push_back(arr[left]);
            left++;
        }

        while (right <= r) {
            temp.push_back(arr[right]);
            right++;
        }

        for (int i = l; i <= r; i++) {
            arr[i] = temp[i - l];
        }
    }

    void mergeSort(vector<int>& arr, int l, int r) {
        if (l >= r) return;

        int mid = l + (r - l) / 2;

        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, r);

        merge(arr, l, mid, r);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/merge-sort/1)