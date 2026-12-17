# Rotate Array by One

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]**, rotate the array by one position in clockwise direction.

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4, 5]
Output: [5, 1, 2, 3, 4]
Explanation: If we rotate arr by one position in clockwise 5 come to the front and remaining those are shifted to the end.
``` ```
Input: arr[] = [9, 8, 7, 6, 4, 2, 1, 3]
Output: [3, 9, 8, 7, 6, 4, 2, 1]
Explanation: After rotating clock-wise 3 comes in first position.
```

## Solution

**Language:** C++  
**Runtime:** 0.15 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:15:55.740Z  

```cpp
/*
 * Problem: Rotate Array by One (Clockwise)
 *
 * Intuition:
 * To rotate the array right by one position in-place, the last element wraps
 * around to index 0 and every other element shifts one step to the right.
 * Saving the last element first prevents losing it, and traversing from right
 * to left ensures we don't overwrite elements before copying them.
 *
 * Approach:
 * 1. Store the last element in temp = arr[n - 1].
 * 2. Loop i backward from n - 2 down to 0, setting arr[i + 1] = arr[i] to
 *    shift each element one position to the right.
 * 3. Place the saved element at the front: arr[0] = temp.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of the array (single backward pass).
 * - Space: O(1), rotated completely in-place using one extra variable.
 */

class Solution {
  public:
    void rotate(vector<int> &arr) {
        int n = arr.size();
        if(n <= 1) return;
        int temp = arr[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            arr[i + 1] = arr[i];
        }
        arr[0] = temp;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/cyclically-rotate-an-array-by-one2614/1)