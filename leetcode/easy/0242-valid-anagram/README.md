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
**Memory:** 9.4 MB (beats 99.31%)  
**Submitted:** 2026-12-21T13:12:03.413Z  

```cpp
/*
INTUITION: Frequency Cancellation Technique

Two strings are anagrams if they contain exactly the
same characters with the same frequencies, irrespective
of their order.

Example:
s = "listen"
t = "silent"

Both contain the same characters with equal frequencies.
Therefore, they are anagrams.

BRUTE FORCE:
Sort both strings and compare them.
Time Complexity: O(N log N)

OPTIMAL APPROACH:
Instead of sorting, use a frequency array of size 26
because the input contains only lowercase English letters.

KEY OBSERVATION:
If both strings have the same character frequencies,
adding frequencies of s and subtracting frequencies
of t should cancel everything out.

For every character:
freq[character] = frequency in s - frequency in t

freq = 0 -> Equal occurrences in both strings.
freq > 0 -> Extra occurrences in s.
freq < 0 -> Extra occurrences in t.

WHY s[i] - 'a'?
To convert characters into array indices.

'a' - 'a' = 0
'b' - 'a' = 1
'c' - 'a' = 2
...
'z' - 'a' = 25

STEP 1: Check lengths.
- Anagrams must have equal lengths.
- If lengths differ, return false.

STEP 2: Traverse both strings simultaneously.
- Increment frequency for characters in s.
- Decrement frequency for characters in t.

STEP 3: Traverse the frequency array.
- If any frequency is non-zero, return false.
- Otherwise, return true.

DRY RUN 1: s = "abc", t = "bca"

Initially:
Character:  a   b   c
Frequency:  0   0   0

i = 0: Add 'a', Remove 'b'
Frequency:  1  -1   0

i = 1: Add 'b', Remove 'c'
Frequency:  1   0  -1

i = 2: Add 'c', Remove 'a'
Frequency:  0   0   0

All frequencies cancelled out.
Return true.

DRY RUN 2: s = "aab", t = "abb"

Character:  a   b
Initially:  0   0

i = 0: Add 'a', Remove 'a' -> 0   0
i = 1: Add 'a', Remove 'b' -> 1  -1
i = 2: Add 'b', Remove 'b' -> 1  -1

'a' occurs one extra time in s.
'b' occurs one extra time in t.

Return false.

WHY NOT RETURN FALSE IMMEDIATELY FOR NEGATIVE FREQUENCY?
Because a character may appear later in the first string
and cancel out the negative frequency (see Dry Run 1).

EDGE CASES:
"listen", "silent" -> true
"rat", "car"       -> false
"aab", "aba"       -> true
"aab", "abb"       -> false
"abc", "abcd"      -> false
"", ""             -> true

REMEMBER:
Increment for first string -> Decrement for second string
-> Check whether all frequencies become zero.

Time Complexity: O(N + 26) = O(N)
Auxiliary Space: O(26) = O(1)
*/

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        int freq[26] = {0};

        for(int i = 0; i < s.size(); i++){
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(int count : freq){
            if(count != 0) return false;
        }

        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-anagram/)