# Max Consecutive Ones

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a binary array `nums`, return *the maximum number of consecutive* `1` *'s in the array*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,0,1,1,1]
Output: 3
Explanation: The first two digits or the last three digits are consecutive 1s. The maximum number of consecutive 1s is 3.

```

 **Example 2:** 

```
Input: nums = [1,0,1,1,0,1]
Output: 2

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `nums[i]` is either `0` or `1`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 50 MB (beats 78.56%)  
**Submitted:** 2026-12-17T09:52:21.791Z  

```cpp
/*
 * Problem: 485. Max Consecutive Ones (LeetCode)
 *
 * Intuition:
 * Walk through the array once while tracking the current streak of 1s (count)
 * and the longest streak seen so far (maxi). Every time we see a 1, the streak
 * grows and we immediately update maxi. Every time we see a 0, the streak
 * breaks and resets back to 0.
 *
 * Approach:
 * 1. Initialize count = 0 and maxi = 0.
 * 2. Traverse i from 0 to n - 1:
 *    - If nums[i] == 1, increment count and update maxi = max(maxi, count).
 *    - Else (nums[i] == 0), reset count = 0.
 * 3. Return maxi (updating maxi on every 1 ensures a streak ending at the last
 *    element is already accounted for).
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                count++;
                maxi = max(maxi, count);
            } else {
                count = 0;
            }
        }
        return maxi;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-consecutive-ones/)