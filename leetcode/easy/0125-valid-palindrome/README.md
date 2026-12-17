# Valid Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A phrase is a **palindrome** if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string `s`, return `true` *if it is a **palindrome**, or* `false` *otherwise*.

 

Original
C++
 **Example 1:** 

```
Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.

```

 **Example 2:** 

```
Input: s = "race a car"
Output: false
Explanation: "raceacar" is not a palindrome.

```

 **Example 3:** 

```
Input: s = " "
Output: true
Explanation: s is an empty string "" after removing non-alphanumeric characters.
Since an empty string reads the same forward and backward, it is a palindrome.

```

 

 **Constraints:** 

- `1 <= s.length <= 2 * 105`
- `s` consists only of printable ASCII characters.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.8 MB (beats 52.50%)  
**Submitted:** 2026-12-17T13:12:32.748Z  

```cpp
/*
 * Problem: 125. Valid Palindrome (LeetCode)
 *
 * Intuition (Two Pointers):
 * A straightforward solution filters out non-alphanumeric characters into a
 * new string, lowercases it, and checks if it equals its reverse—costing O(N)
 * extra space. Using two pointers moving inward from both ends validates the
 * string directly in-place with O(1) space.
 *
 * At each step:
 * - If `s[start]` is not alphanumeric, skip it and advance `start` (`continue`
 *   so we re-check the `start < end` boundary before reading again).
 * - If `s[end]` is not alphanumeric, skip it and decrement `end`.
 * - Once both pointers sit on alphanumeric characters, compare their
 *   lowercased versions. Any mismatch immediately rules out a palindrome.
 *
 * Approach:
 * 1. Helper `isAlphaNum(char ch)`:
 *    - Return `true` if `ch` is a digit (`'0'`–`'9'`) or its lowercased value
 *      is a letter (`'a'`–`'z'`); otherwise return `false`.
 * 2. Main `isPalindrome(string s)`:
 *    - Initialize `start = 0` and `end = s.length() - 1`.
 *    - Loop while `start < end`:
 *      - If `!isAlphaNum(s[start])`, increment `start` and `continue`.
 *      - If `!isAlphaNum(s[end])`, decrement `end` and `continue`.
 *      - If `tolower(s[start]) != tolower(s[end])`, return `false`.
 *      - Move both pointers inward (`start++`, `end--`).
 *    - Return `true` if all valid pairs match.
 *
 * Complexity:
 * - Time:  O(N), where N is the length of `s` (each character is inspected at
 *          most once as `start` and `end` converge).
 * - Space: O(1) auxiliary space (checked completely in-place with constant
 *          extra variables).
 */

class Solution {
public:
    bool isAlphaNum(char ch) {
        if ((ch >= '0' && ch <= '9') ||
            (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
            return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int start = 0, end = s.length() - 1;
        while (start < end) {
            if (!isAlphaNum(s[start])) {
                start++;
                continue;
            }
            if (!isAlphaNum(s[end])) {
                end--;
                continue;
            }
            if (tolower(s[start]) != tolower(s[end])) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-palindrome/)