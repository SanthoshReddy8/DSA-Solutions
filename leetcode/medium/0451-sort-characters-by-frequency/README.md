# Sort Characters By Frequency

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, sort it in **decreasing order** based on the **frequency** of the characters. The **frequency** of a character is the number of times it appears in the string.

Return *the sorted string*. If there are multiple answers, return *any of them*.

 

Original
C++
 **Example 1:** 

```
Input: s = "tree"
Output: "eert"
Explanation: 'e' appears twice while 'r' and 't' both appear once.
So 'e' must appear before both 'r' and 't'. Therefore "eetr" is also a valid answer.

```

 **Example 2:** 

```
Input: s = "cccaaa"
Output: "aaaccc"
Explanation: Both 'c' and 'a' appear three times, so both "cccaaa" and "aaaccc" are valid answers.
Note that "cacaca" is incorrect, as the same characters must be together.

```

 **Example 3:** 

```
Input: s = "Aabb"
Output: "bbAa"
Explanation: "bbaA" is also a valid answer, but "Aabb" is incorrect.
Note that 'A' and 'a' are treated as two different characters.

```

 

 **Constraints:** 

- `1 <= s.length <= 5 * 105`
- `s` consists of uppercase and lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 96.91%)  
**Memory:** 11.5 MB (beats 30.00%)  
**Submitted:** 2026-12-18T05:58:21.542Z  

```cpp
/*
 * Problem: Sort Characters By Frequency (LeetCode 451)
 *
 * Intuition:
 * - We need to group identical characters together and order them from
 *   most frequent to least frequent.
 * - Since standard ASCII characters range from 0 to 127, we can use a
 *   fixed-size vector of 128 pairs {frequency, character} instead of a hash map.
 * - Sorting this small fixed-size vector puts the highest-frequency characters
 *   at the front, making it easy to rebuild the final string.
 *
 * Approach:
 * 1. Initialize freq[128] with {0, (char)i} so every ASCII char tracks its count.
 * 2. Traverse string `s` and increment the frequency for each character.
 * 3. Sort `freq` by frequency descending (tie-break by ASCII ascending).
 * 4. Append each character `p.first` times into `ans`, stopping when freq == 0.
 *
 * Complexity:
 * - Time:  O(n)  [O(n) to count + O(128 log 128) constant sort + O(n) to build]
 * - Space: O(1)  [auxiliary space is always size 128, excluding output string]
 */

class Solution {
public:
    static bool comparator(pair<int,char>& a, pair<int,char>& b){
        if(a.first != b.first){
            return a.first > b.first;
        }
        return a.second < b.second;
    }
    string frequencySort(string s) {
        int n = s.size();
        vector<pair<int,char>>freq(128);
        for (char ch : s) {
            freq[ch].first++;
            freq[ch].second = ch;
        }
        sort(freq.begin(), freq.end(), comparator);
        string ans;
        for(auto&p : freq){
            if(p.first == 0) break;
            ans.append(p.first, p.second);
        }
        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/sort-characters-by-frequency/)