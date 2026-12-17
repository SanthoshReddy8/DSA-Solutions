# Single Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a **non-empty**  array of integers `nums`, every element appears *twice* except for one. Find that single one.

You must implement a solution with a linear runtime complexity and use only constant extra space.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [2,2,1]

 **Output:** 1

 **Example 2:** 

 **Input:** nums = [4,1,2,1,2]

 **Output:** 4

 **Example 3:** 

 **Input:** nums = [1]

 **Output:** 1

 

 **Constraints:** 

- `1 <= nums.length <= 3 * 104`
- `-3 *104 <= nums[i] <= 3* 104`
- Each element in the array appears twice except for one element which appears only once.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 20.7 MB (beats 36.13%)  
**Submitted:** 2026-12-17T09:53:35.134Z  

```cpp
/*
 * Problem: 136. Single Number (LeetCode)
 *
 * Intuition:
 * Bitwise XOR follows three properties that solve this directly:
 * - Self-cancellation: a ^ a = 0 (every pair of identical numbers cancels out)
 * - Identity:          a ^ 0 = a (0 leaves any number unchanged)
 * - Commutative & associative: order doesn't matter when XORing elements
 * Since every number except one appears exactly twice, XORing the entire array
 * pairs up all duplicates so they vanish to 0, leaving only the single unique
 * element (works for negative numbers and single-element arrays as well).
 *
 * Approach:
 * 1. Initialize ans = 0.
 * 2. Traverse i from 0 to n - 1 and update ans ^= nums[i].
 * 3. Return ans.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans ^= nums[i];
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-number/)