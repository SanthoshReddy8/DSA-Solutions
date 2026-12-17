# Missing Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array `nums` containing `n` distinct numbers in the range `[0, n]`, return *the only number in the range that is missing from the array.* 

 

Original
C++
 **Example 1:** 

 **Input:** nums = [3,0,1]

 **Output:** 2

 **Explanation:** 

`n = 3` since there are 3 numbers, so all numbers are in the range `[0,3]`. 2 is the missing number in the range since it does not appear in `nums`.

 **Example 2:** 

 **Input:** nums = [0,1]

 **Output:** 2

 **Explanation:** 

`n = 2` since there are 2 numbers, so all numbers are in the range `[0,2]`. 2 is the missing number in the range since it does not appear in `nums`.

 **Example 3:** 

 **Input:** nums = [9,6,4,2,3,5,7,0,1]

 **Output:** 8

 **Explanation:** 

`n = 9` since there are 9 numbers, so all numbers are in the range `[0,9]`. 8 is the missing number in the range since it does not appear in `nums`.

 
 

 

 

 

 **Constraints:** 

- `n == nums.length`
- `1 <= n <= 104`
- `0 <= nums[i] <= n`
- All the numbers of `nums` are **unique**.

 

 **Follow up:** Could you implement a solution using only `O(1)` extra space complexity and `O(n)` runtime complexity?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 21.9 MB (beats 10.65%)  
**Submitted:** 2026-12-17T09:50:42.973Z  

```cpp
/*
 * Approach 3 (Optimal / Active): Bitwise XOR (Your Original Solution)
 *
 * Intuition:
 * XOR has two key properties: a ^ a = 0 (duplicates cancel out) and a ^ 0 = a
 * (0 is the identity). XORing every element in nums (xor1) together with every
 * number in [1, n] (xor2) pairs up all present numbers so they cancel to 0,
 * leaving only the missing number (even when 0 itself is missing, xor1 == xor2
 * and xor1 ^ xor2 == 0).
 *
 * Approach:
 * 1. Initialize xor1 = 0 (array elements) and xor2 = 0 (range 1..n).
 * 2. In a single loop for i from 0 to n - 1:
 *    - xor1 ^= nums[i]
 *    - xor2 ^= (i + 1)
 * 3. Return xor1 ^ xor2.
 *
 * Tip:
 * - An alternative O(N) time, O(1) space optimal approach is the sum formula:
 *   `1LL * n * (n + 1) / 2 - sum(nums)`. XOR is slightly safer because it can
 *   never overflow for large values of n.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int xor1 = 0, xor2 = 0;
        for (int i = 0; i < n; i++) {
            xor1 ^= nums[i];
            xor2 ^= (i + 1);
        }
        return xor1 ^ xor2;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/missing-number/)