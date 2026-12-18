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
**Memory:** 11.3 MB (beats 37.32%)  
**Submitted:** 2026-12-18T05:33:05.927Z  

```cpp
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
        for(int i=0; i<128;i++){
            freq[i] = {0, (char)i};
        }
        for(char ch : s){
            freq[ch].first++;
        }
        sort(freq.begin(), freq.end(), comparator);
        string ans;
        for(auto& [count, ch] : freq){
            if(count == 0) break;
            ans.append(count, ch);
        }
        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/sort-characters-by-frequency/)