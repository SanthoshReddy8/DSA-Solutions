# Move Zeroes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array `nums`, move all `0`'s to the end of it while maintaining the relative order of the non-zero elements.

 **Note** that you must do this in-place without making a copy of the array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [0,1,0,3,12]
Output: [1,3,12,0,0]

```

 **Example 2:** 

```
Input: nums = [0]
Output: [0]

```

 

 **Constraints:** 

- `1 <= nums.length <= 104`
- `-231 <= nums[i] <= 231 - 1`

 

 **Follow up:** Could you minimize the total number of operations done?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 23.7 MB (beats 64.79%)  
**Submitted:** 2026-12-17T09:21:49.208Z  

```cpp
/*
 * Problem: 283. Move Zeroes
 *
 * Intuition:
 * Use two pointers to partition the array in-place while preserving the
 * relative order of non-zero elements:
 * - j tracks the position where the next non-zero element should be placed
 *   (everything before j is non-zero; everything from j to i - 1 is zero).
 * - i scans forward through the array looking for non-zero elements.
 * Whenever i finds a non-zero element, swapping it with nums[j] pushes that
 * non-zero element into the front section and shifts any zero at j toward
 * the back.
 *
 * Approach:
 * 1. Initialize slow pointer j = 0 (first slot available for a non-zero).
 * 2. Traverse fast pointer i from 0 to n - 1:
 *    - If nums[i] != 0, swap nums[i] with nums[j] and increment j.
 *    - If nums[i] == 0, leave j behind so it stays pointing at the leftmost
 *      zero waiting to be filled by the next non-zero element.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), modified completely in-place.
 */

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j]);
                j++;
            }
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/move-zeroes/)