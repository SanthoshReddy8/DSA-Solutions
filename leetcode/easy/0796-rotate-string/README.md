# Rotate String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `goal`, return `true` *if and only if* `s` *can become* `goal` *after some number of **shifts** on* `s`.

A **shift** on `s` consists of moving the leftmost character of `s` to the rightmost position.

- For example, if `s = "abcde"`, then it will be `"bcdea"` after one shift.

 

Original
C++
 **Example 1:** 

 **Input:** s = "abcde", goal = "cdeab"

 **Output:** true

 **Explanation:** 

Rotating `s` to the left by 2 positions moves `"ab"` to the end, resulting in `"cdeab"`, which is equal to `goal`.

 **Example 2:** 

 **Input:** s = "abcde", goal = "abced"

 **Output:** false

 **Explanation:** 

No sequence of rotations of `s` can produce `"abced"`. The characters appear in a different relative order, so `goal` is not a rotation of `s`.

 

 **Constraints:** 

- `1 <= s.length, goal.length <= 100`
- `s` and `goal` consist of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.1 MB (beats 37.90%)  
**Submitted:** 2026-12-18T06:29:43.299Z  

```cpp
/*
 * Problem: Rotate String (LeetCode 796)
 *
 * Intuition:
 * - A string of length `n` has at most `n` possible left-rotations before it
 *   wraps back around to the original string.
 * - If `s` and `goal` have different lengths, no amount of rotation can make
 *   them equal, so we can immediately return false.
 * - By manually simulating one left-shift at a time (moving the first char
 *   to the end) and comparing with `goal` after each shift, we check every
 *   possible rotation.
 *
 * Approach:
 * 1. Quick base checks: return false if lengths differ, true if already equal.
 * 2. Loop `n` times (at most `n` rotations):
 *    - Save `s[0]` in `first`.
 *    - Shift all remaining characters one position to the left.
 *    - Place `first` at the last index `s[n - 1]`.
 *    - If the rotated `s` matches `goal`, return true.
 * 3. If none of the rotations match, return false.
 *
 * Complexity:
 * - Time:  O(n^2) [up to `n` rotations, each shifting and comparing `n` chars]
 * - Space: O(1)   [rotations are done in-place without extra strings]
 *
 * Note (Optimal trick to remember for interviews):
 * - If `s.size() == goal.size()`, `goal` is a rotation of `s` iff
 *   `(s + s).find(goal) != string::npos` (O(n) time with KMP, O(n) space).
 */
 
class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.size();
        if(s.size() != goal.size()) return false;
        if(s == goal) return true;
        for(int i=0;i<n;i++){
            char first = s[0];
            for(int j=1;j<n;j++){
                s[j-1] = s[j];
            }
            s[n-1] = first;
            if(s == goal) return true;
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-string/)