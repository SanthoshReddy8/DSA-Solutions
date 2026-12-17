# Valid Anagram

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

 

Original
C++
 **Example 1:** 

 **Input:** s = "anagram", t = "nagaram"

 **Output:** true

 **Example 2:** 

 **Input:** s = "rat", t = "car"

 **Output:** false

 

 **Constraints:** 

- `1 <= s.length, t.length <= 5 * 104`
- `s` and `t` consist of lowercase English letters.

 

 **Follow up:** What if the inputs contain Unicode characters? How would you adapt your solution to such a case?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.5 MB (beats 87.07%)  
**Submitted:** 2026-12-17T13:10:18.697Z  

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

[View on LeetCode](https://leetcode.com/problems/valid-anagram/)