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
**Runtime:** 0 ms  
**Memory:** 7.7 MB  
**Submitted:** 2026-12-17T13:10:12.456Z  

```cpp
/*
 * Problem: 242. Valid Anagram (LeetCode)
 *
 * Intuition (Frequency Balance Array):
 * Two strings are anagrams if they contain the exact same characters with the
 * exact same frequencies, regardless of order.
 *
 * If their lengths differ, they cannot be anagrams. Once we know both strings
 * have the same length, we don't need two separate frequency arrays (one for
 * `s` and one for `t`) or sorting. A single fixed-size array of 26 counters
 * tracks the net balance for each lowercase English letter ('a'–'z'):
 * - Increment the bucket for each character seen in `s`.
 * - Decrement the bucket for each character seen in `t`.
 *
 * If `s` and `t` are true anagrams, every increment is matched by an equal
 * decrement, leaving all 26 counters at exactly 0. Any non-zero entry means
 * at least one character appeared more often in one string than the other.
 *
 * Approach:
 * 1. If `s.size() != t.size()`, immediately return `false`.
 * 2. Initialize a zero-filled array `freq[26]` to track character counts.
 * 3. Loop `i` from 0 to `s.size() - 1`:
 *    - Increment `freq[s[i] - 'a']`.
 *    - Decrement `freq[t[i] - 'a']`.
 * 4. Iterate through every `count` in `freq`:
 *    - If any `count != 0`, return `false`.
 * 5. Return `true`.
 *
 * Complexity:
 * - Time:  O(N), where N is the length of the strings (one linear pass over
 *          both strings plus a constant 26-element scan).
 * - Space: O(1) auxiliary space (fixed-size array of 26 integers regardless
 *          of input size).
 */

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int freq[26] = {0};
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }
        for (int count : freq) {
            if (count != 0) return false;
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-palindrome/)