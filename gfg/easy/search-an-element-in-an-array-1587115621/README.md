# Array Search

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array, **arr[]** of n integers, and an integer element **x**, find whether element x is present in the array. Return the index of the first occurrence of x in the array, or -1 if it doesn't exist.

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4], x = 3
Output: 2
Explanation: For array [1, 2, 3, 4], the element to be searched is 3. Since 3 is present at index 2, the output is 2.
``` ```
Input: arr[] = [10, 8, 30, 4, 5], x = 5
Output: 4
Explanation: For array [10, 8, 30, 4, 5], the element to be searched is 5 and it is at index 4. So, the output is 4.

``` ```
Input: arr[] = [10, 8, 30], x = 6
Output: -1
Explanation: The element to be searched is 6 and it is not present, so we return -1.
```

## Solution

**Language:** C++  
**Runtime:** 0.24 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:39:50.519Z  

```cpp
/*
 *
 * Intuition:
 * Scan sequentially from index 0 to n - 1 and return immediately on the first
 * match. Eliminates the recursion call stack while achieving the best possible
 * worst-case time and space complexity for a single query on an unsorted array.
 *
 * Approach:
 * 1. Store n = arr.size().
 * 2. Loop i from 0 to n - 1:
 *    - If arr[i] == x, return i immediately (guarantees first occurrence).
 * 3. If the loop finishes without finding x, return -1.
 *
 * Tip:
 * - C++ STL equivalent (same O(N) time, O(1) space):
 *   `auto it = find(arr.begin(), arr.end(), x);`
 *   `return (it != arr.end()) ? (int)(it - arr.begin()) : -1;`
 *
 * Complexity:
 * - Time:  O(N) worst/average case; O(1) best case (x is at index 0).
 * - Space: O(1), uses only constant extra variables.
 */
 
class Solution {
  public:
    int search(vector<int>& arr, int x) {
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            if (arr[i] == x) {
                return i;
            }
        }
        return -1;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/search-an-element-in-an-array-1587115621/1)