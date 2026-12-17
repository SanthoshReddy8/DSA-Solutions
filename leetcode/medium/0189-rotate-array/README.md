# Rotate Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, rotate the array to the right by `k` steps, where `k` is non-negative.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3,4,5,6,7], k = 3
Output: [5,6,7,1,2,3,4]
Explanation:
rotate 1 steps to the right: [7,1,2,3,4,5,6]
rotate 2 steps to the right: [6,7,1,2,3,4,5]
rotate 3 steps to the right: [5,6,7,1,2,3,4]

```

 **Example 2:** 

```
Input: nums = [-1,-100,3,99], k = 2
Output: [3,99,-1,-100]
Explanation: 
rotate 1 steps to the right: [99,-1,-100,3]
rotate 2 steps to the right: [3,99,-1,-100]

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-231 <= nums[i] <= 231 - 1`
- `0 <= k <= 105`

 

 **Follow up:** 

- Try to come up with as many solutions as you can. There are at least **three** different ways to solve this problem.
- Could you do it in-place with `O(1)` extra space?

## Solution

**Language:** C++  
**Runtime:** 13 ms (beats 12.92%)  
**Memory:** 262.9 MB (beats 94.00%)  
**Submitted:** 2026-12-17T09:17:07.694Z  

```cpp
/*
 * Problem: 189. Rotate Array
 *
 * Intuition:
 * Rotating the array right by k steps moves the last k elements to the front
 * and shifts the first n - k elements k positions to the right. Because
 * rotating by n brings the array back to its original state, we only need to
 * rotate by k % n. Saving the last k elements first prevents overwriting them
 * while shifting the rest from right to left.
 *
 * Approach:
 * 1. Compute k = k % n to handle cases where k >= n.
 * 2. Store the last k elements (indices n - k to n - 1) in a temporary vector.
 * 3. Shift the first n - k elements right by k positions, iterating backward
 *    from n - k - 1 down to 0 (so we don't overwrite values before reading them).
 * 4. Copy the k elements from temp back into the front (indices 0 to k - 1).
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (each element is moved at most twice).
 * - Space: O(K) auxiliary space for temp, where K = k % N (worst case O(N)).
 */

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        vector<int> temp;
        for (int i = n - k; i < n; i++) {
            temp.push_back(nums[i]);
        }
        for (int i = n - k - 1; i >= 0; i--) {
            nums[i + k] = nums[i];
        }
        for (int i = 0; i < k; i++) {
            nums[i] = temp[i];
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-array/)