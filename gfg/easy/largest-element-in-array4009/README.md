# Largest in Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[].** The task is to find the largest element and return it.

 **Examples:** 

```
Input: arr[] = [1, 8, 7, 56, 90]
Output: 90
Explanation: The largest element of the given array is 90.
``` ```
Input: arr[] = [5, 5, 5, 5]
Output: 5
Explanation: The largest element of the given array is 5.
``` ```
Input: arr[] = [10]
Output: 10
Explanation: There is only one element which is the largest.
```

## Solution

**Language:** C++  
**Runtime:** 0.35 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:05:19.974Z  

```cpp
/*
 * Problem: Largest Element in Array
 *
 * Intuition:
 * Maintain a running maximum as we scan through the array once. Starting with
 * the first element as our current maximum ensures the logic works properly even
 * when all numbers in the array are negative.
 *
 * Approach:
 * 1. Initialize maxi = arr[0].
 * 2. Traverse the array from index 1 to n - 1 (since index 0 is already stored).
 * 3. Whenever arr[i] > maxi, update maxi = arr[i].
 * 4. Return maxi after the loop finishes.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of the array (single linear pass).
 * - Space: O(1), uses only a constant amount of extra variables.
 */

class Solution {
  public:
    int largest(vector<int> &arr) {
        int n = arr.size();
        int maxi = arr[0];
        for (int i = 0; i < n; i++) {
            if (arr[i] > maxi) {
                maxi = arr[i];
            }
        }
        return maxi;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/largest-element-in-array4009/1)