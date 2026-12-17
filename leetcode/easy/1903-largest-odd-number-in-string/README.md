# Largest Odd Number in String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a string `num`, representing a large integer. Return *the **largest-valued odd** integer (as a string) that is a **non-empty substring** of* `num` *, or an empty string* `""` *if no odd integer exists*.

A **substring** is a contiguous sequence of characters within a string.

 

Original
C++
 **Example 1:** 

```
Input: num = "52"
Output: "5"
Explanation: The only non-empty substrings are "5", "2", and "52". "5" is the only odd number.

```

 **Example 2:** 

```
Input: num = "4206"
Output: ""
Explanation: There are no odd numbers in "4206".

```

 **Example 3:** 

```
Input: num = "35427"
Output: "35427"
Explanation: "35427" is already an odd number.

```

 

 **Constraints:** 

- `1 <= num.length <= 105`
- `num` only consists of digits and does not contain any leading zeros.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 66.23%)  
**Memory:** 17.7 MB (beats 40.21%)  
**Submitted:** 2026-12-17T08:34:26.598Z  

```cpp
class Solution {
public:
    string largestOddNumber(string num) {
        int idx = -1;
        int i;
        for(i=num.size()-1;i>=0;i--){
            if((num[i] - '0') % 2 == 1){
                idx = i;
                break;
            }
        }
        if(idx == -1) return "";
        i = 0;
        while(i<idx && num[i] == '0') i++;
        return num.substr(i, idx - i + 1);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/largest-odd-number-in-string/)