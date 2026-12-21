# Isomorphic Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, *determine if they are isomorphic*.

Two strings `s` and `t` are isomorphic if the characters in `s` can be replaced to get `t`.

All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

 

Original
C++
 **Example 1:** 

 **Input:** s = "egg", t = "add"

 **Output:** true

 **Explanation:** 

The strings `s` and `t` can be made identical by:

- Mapping `'e'` to `'a'`.
- Mapping `'g'` to `'d'`.

 **Example 2:** 

 **Input:** s = "f11", t = "b23"

 **Output:** false

 **Explanation:** 

The strings `s` and `t` can not be made identical as `'1'` needs to be mapped to both `'2'` and `'3'`.

 **Example 3:** 

 **Input:** s = "paper", t = "title"

 **Output:** true

 

 **Constraints:** 

- `1 <= s.length <= 5 * 104`
- `t.length == s.length`
- `s` and `t` consist of any valid ascii character.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.5 MB (beats 18.93%)  
**Submitted:** 2026-12-21T13:10:25.322Z  

```cpp
/*
INTUITION: Compare Character Occurrence Patterns

Two strings are isomorphic if:
1. Every character in s always maps to the same character in t.
2. Two different characters in s cannot map to the same
   character in t.

Example:
s = "egg"       s = "foo"
t = "add"       t = "bar"

e -> a          f -> b
g -> d          o -> a
g -> d          o -> r (Invalid)

Result: true    Result: false

KEY OBSERVATION:
We don't actually need to store character mappings.
Instead, we can store the LAST SEEN position of each character.

If two characters correspond to each other, they must
have appeared together at the same previous position.

Example:
s = "paper" -> Pattern: 1 2 1 3 4
t = "title" -> Pattern: 1 2 1 3 4

Characters are different, but repetition patterns are identical.
Therefore, they are isomorphic.

WHY TWO ARRAYS?
m1 -> Stores last seen position + 1 of characters in s.
m2 -> Stores last seen position + 1 of characters in t.

Both arrays are initialized with 0 (never visited).

We use 256 slots to represent all possible 8-bit byte values.

WHY CHECK m1[s[i]] != m2[t[i]]?
- Both are 0 -> Both characters are appearing for the first time.
- Both are equal -> Both appeared together previously.
- Different values -> Mapping is inconsistent, return false.

WHY STORE i + 1 INSTEAD OF i?
Because 0 already represents an unvisited character.
If we store index 0 directly, we cannot distinguish between
a never-visited character and one visited at index 0.

DRY RUN 1: s = "egg", t = "add"

i = 0: e, a
m1['e'] = 0, m2['a'] = 0 -> Equal
Update both to 1.

i = 1: g, d
m1['g'] = 0, m2['d'] = 0 -> Equal
Update both to 2.

i = 2: g, d
m1['g'] = 2, m2['d'] = 2 -> Equal
Update both to 3.

Return true.

DRY RUN 2: s = "foo", t = "bar"

i = 0: f, b -> 0 == 0 -> Update both to 1.
i = 1: o, a -> 0 == 0 -> Update both to 2.
i = 2: o, r -> 2 != 0 -> Return false.

'o' was previously mapped to 'a', not 'r'.

DRY RUN 3: s = "ab", t = "aa"

i = 0: a, a -> 0 == 0 -> Update both to 1.
i = 1: b, a -> 0 != 1 -> Return false.

Two different characters cannot map to the same character.

EDGE CASES:
"abc", "xyz"     -> true
"paper", "title" -> true
"aa", "ab"       -> false
"ab", "aa"       -> false
"aaa", "bbb"     -> true

REMEMBER:
Compare previous occurrence -> If different, return false ->
Otherwise, update both positions with i + 1.

Always compare BEFORE updating.

Time Complexity: O(N)
Space Complexity: O(1) (Two fixed-size arrays of 256)
*/

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size() != t.size()) return false;

        int m1[256] = {0}, m2[256] = {0};
        int n = s.size();

        for(int i = 0; i < n; i++){
            unsigned char first = s[i];
            unsigned char second = t[i];

            // Check previous occurrence positions
            if(m1[first] != m2[second]){
                return false;
            }

            // Update last seen positions
            m1[first] = i + 1;
            m2[second] = i + 1;
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/isomorphic-strings/)