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
**Memory:** 8 MB (beats 67.78%)  
**Submitted:** 2026-12-18T06:15:52.406Z  

```cpp
class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.size();
        if(s.size() != goal.size()) return false;
        if(s == goal) return true;
        for(int i=0;i<n;i++){
            char first = s[0];
            for(int j = 0; j<n-1;j++){
                s[j] = s[j+1];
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