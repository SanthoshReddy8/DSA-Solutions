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
**Memory:** 8.6 MB (beats 97.58%)  
**Submitted:** 2026-12-21T13:15:01.169Z  

```cpp
/*
INTUITION: Stack Using the Input String Itself

A string of brackets is valid if:
1. Every opening bracket has a corresponding closing bracket.
2. Brackets close in the correct order.
3. No unmatched brackets remain.

Example:
"([])" -> Valid
"([)]" -> Invalid

Both have the same number of opening and closing brackets,
but their closing order is different.

WHY STACK?
The most recently opened bracket must be closed first.

Example: "{[()]}"

Opening order: { [ (
Closing order: ) ] }

This follows LIFO (Last In, First Out).

OPTIMIZATION: Use the string itself as a stack.

Instead of creating a separate stack<char>, reuse the
already processed portion of the input string.

top = -1 -> Stack is empty.
top >= 0 -> Index of the last unmatched opening bracket.

CASE 1: Opening bracket encountered.
- Push it into the stack.
- s[++top] = c;

WHY ++top INSTEAD OF top++?
Initially top = -1.
We must increment it to 0 before inserting the first element.

CASE 2: Closing bracket encountered.
- If top == -1, there is no opening bracket to match.
  Return false.

- If the closing bracket matches s[top], pop the opening
  bracket using top--.

- Otherwise, the closing order is incorrect.
  Return false.

WHY IS IT SAFE TO OVERWRITE THE STRING?
The stack can never contain more elements than the number
of characters processed so far.

Therefore, top never moves ahead of the current character,
and unread characters are never overwritten.

DRY RUN 1: s = "([]{})"

Character    Operation       Stack       top
   (         Push            (            0
   [         Push            ([           1
   ]         Match & Pop     (            0
   {         Push            ({           1
   }         Match & Pop     (            0
   )         Match & Pop     Empty       -1

top == -1 -> Return true.

DRY RUN 2: s = "([)]"

Character    Operation       Stack       top
   (         Push            (            0
   [         Push            ([           1
   )         Mismatch        ([           1

Expected ']' because the top contains '['.
But encountered ')'.

Return false.

DRY RUN 3: s = "(()"

'(' -> Push -> Stack = (
'(' -> Push -> Stack = ((
')' -> Pop  -> Stack = (

One opening bracket remains unmatched.
top = 0 -> Return false.

WHY return top == -1?
Even if every closing bracket matched successfully,
there may still be unmatched opening brackets remaining.

EDGE CASES:
"()"     -> true
"()[]{}" -> true
"{[]}"   -> true
"(]"     -> false (Incorrect bracket type)
"([)]"   -> false (Incorrect closing order)
")("     -> false (Closing before opening)
"((("    -> false (Unmatched opening brackets)
""       -> true  (Empty stack)

REMEMBER:
Opening bracket -> Push.
Closing bracket -> Check empty -> Match -> Pop.
Mismatch        -> Return false.
Finally         -> Check whether stack is empty.

Time Complexity: O(N)
Auxiliary Space: O(1) by reusing the string.
Passing the string by value may require an O(N) copy.
*/

class Solution {
public:
    bool isValid(string s) {
        int top = -1;

        for (char c : s) {

            // Push opening brackets
            if (c == '(' || c == '[' || c == '{') {
                s[++top] = c;
            }
            else {
                // No opening bracket available
                if (top == -1) return false;

                // Check whether brackets match
                if ((c == ')' && s[top] == '(') ||
                    (c == '}' && s[top] == '{') ||
                    (c == ']' && s[top] == '[')) {
                    top--;
                }
                else {
                    return false;
                }
            }
        }

        // All brackets must be matched
        return top == -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-parentheses/)