# Palindrome Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

 

Original
C++
 **Example 1:** 

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.

```

 **Example 2:** 

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.

```

 **Example 3:** 

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.

```

 

 **Constraints:** 

- `-231 <= x <= 231 - 1`

 

 **Follow up:** Could you solve it without converting the integer to a string?

## Solution

**Language:** C++  
**Runtime:** 7 ms (beats 60.76%)  
**Memory:** 8.5 MB (beats 60.93%)  
**Submitted:** 2026-12-17T08:45:56.722Z  

```cpp
/*
 * Problem: 9. Palindrome Number
 *
 * Intuition:
 * A palindrome reads the same forward and backward. Negative numbers can never
 * be palindromes because of the leading '-' sign. For non-negative integers, we
 * can reverse the digits mathematically and check if the reversed number equals
 * the original.
 *
 * Approach:
 * 1. Return false immediately if x < 0.
 * 2. Store the original value of x and extract digits from right to left using
 *    x % 10 and x /= 10.
 * 3. Before appending each digit to rev, check for 32-bit signed integer overflow
 *    (if rev overflows INT_MAX, it cannot match original, so return false).
 * 4. Compare original == rev to determine if x is a palindrome.
 *
 * Complexity:
 * - Time:  O(log10(N)), where N is the input number (processes each digit once).
 * - Space: O(1), uses only a few integer variables.
 */

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        int original = x;
        int rev = 0;
        while(x != 0){
            int digit = x % 10;
            x /= 10;
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
                return false;
            }
            rev = rev * 10 + digit;
        }
        if(original == rev){
            return true;
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-number/)