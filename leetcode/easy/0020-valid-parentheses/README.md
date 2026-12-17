# Valid Parentheses

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s` containing just the characters `'('`, `')'`, `'{'`, `'}'`, `'['` and `']'`, determine if the input string is valid.

An input string is valid if:

- Open brackets must be closed by the same type of brackets.
- Open brackets must be closed in the correct order.
- Every close bracket has a corresponding open bracket of the same type.

 

Original
C++
 **Example 1:** 

 **Input:** s = "()"

 **Output:** true

 **Example 2:** 

 **Input:** s = "()[]{}"

 **Output:** true

 **Example 3:** 

 **Input:** s = "(]"

 **Output:** false

 **Example 4:** 

 **Input:** s = "([])"

 **Output:** true

 **Example 5:** 

 **Input:** s = "([)]"

 **Output:** false

 

 **Constraints:** 

- `1 <= s.length <= 104`
- `s` consists of parentheses only `'()[]{}'`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.3 MB (beats 99.80%)  
**Submitted:** 2026-12-17T13:49:35.053Z  

```cpp
class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        int top = -1;
        for(char c: s){
            if(c == '(' || c == '[' || c == '{'){
                s[++top] = c;
            }
            else{
                if(top == -1) return false;
                if ((c == ')' && s[top] == '(') ||
                    (c == '}' && s[top] == '{') ||
                    (c == ']' && s[top] == '[')) {
                    top--;
                }
                else{
                    return false;
                }
            }
        }
        return top == -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-parentheses/)