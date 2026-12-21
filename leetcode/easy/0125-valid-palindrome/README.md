# Valid Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A phrase is a **palindrome** if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string `s`, return `true` *if it is a **palindrome**, or* `false` *otherwise*.

 

Original
C++
 **Example 1:** 

```
Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.

```

 **Example 2:** 

```
Input: s = "race a car"
Output: false
Explanation: "raceacar" is not a palindrome.

```

 **Example 3:** 

```
Input: s = " "
Output: true
Explanation: s is an empty string "" after removing non-alphanumeric characters.
Since an empty string reads the same forward and backward, it is a palindrome.

```

 

 **Constraints:** 

- `1 <= s.length <= 2 * 105`
- `s` consists only of printable ASCII characters.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.7 MB (beats 73.63%)  
**Submitted:** 2026-12-21T13:13:52.941Z  

```cpp
/*
INTUITION: Two Pointer Approach (Opposite Directions)

A palindrome is a string that reads the same forwards
and backwards after:
1. Ignoring all non-alphanumeric characters.
2. Converting uppercase letters to lowercase.

Example:
s = "A man, a plan, a canal: Panama"

After removing special characters and spaces:
"AmanaplanacanalPanama"

After converting to lowercase:
"amanaplanacanalpanama"

This reads the same in both directions.
Therefore, return true.

BRUTE FORCE:
- Create a new string containing only alphanumeric characters.
- Convert everything to lowercase.
- Reverse the string and compare with the original.

Time Complexity: O(N)
Space Complexity: O(N)

OPTIMAL APPROACH: Two Pointers

Instead of creating a new string, ignore unwanted
characters on the fly while comparing both ends.

start -> Points to the beginning of the string.
end   -> Points to the end of the string.

WHAT IS AN ALPHANUMERIC CHARACTER?
- Lowercase letters: a-z
- Uppercase letters: A-Z
- Digits: 0-9

Spaces, commas, colons and other special characters
are ignored.

CASE 1: Left character is not alphanumeric.
- Ignore it by moving start forward.
- start++
- continue

CASE 2: Right character is not alphanumeric.
- Ignore it by moving end backward.
- end--
- continue

CASE 3: Both characters are alphanumeric.
- Convert both to lowercase and compare.
- If different, return false immediately.
- If equal, move both pointers inward.

WHY USE continue?
After skipping an invalid character, we need to check
the new character again before comparing.

Example: "a!!!b"
We may have multiple consecutive special characters.
We must skip all of them without unnecessarily moving
the opposite pointer.

WHY while(start < end)?
- A middle character always matches itself.
- Once pointers meet or cross, all required pairs
  have been successfully compared.

DRY RUN 1: s = "A,b2B!a"

Index:  0  1  2  3  4  5  6
String: A  ,  b  2  B  !  a
        ^                 ^
      start              end

start = 0, end = 6
'A' and 'a' -> Lowercase -> Match
start++, end--

start = 1, end = 5
',' is invalid -> start++

start = 2, end = 5
'!' is invalid -> end--

start = 2, end = 4
'b' and 'B' -> Lowercase -> Match
start++, end--

start = 3, end = 3
Pointers meet. Return true.

DRY RUN 2: s = "race a car"

'r' == 'r' -> Match
'a' == 'a' -> Match
'c' == 'c' -> Match
'e' != 'a' -> Mismatch

Return false.

EDGE CASES:
"madam"   -> true
"MadAm"   -> true  (Case insensitive)
"!!!"     -> true  (Empty after removing special characters)
" "       -> true
"0P"      -> false (Digits must also be compared)
"121"     -> true
"a"       -> true

REMEMBER:
Skip invalid characters -> Compare lowercase characters
-> Move both pointers inward -> Repeat.

Time Complexity: O(N)
- Each character is visited at most a constant number of times.

Auxiliary Space: O(1)
- No additional string or array is required.
*/

class Solution {
public:
    bool isAlphaNum(unsigned char ch) {
        if ((ch >= '0' && ch <= '9') ||
            (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
            return true;
        }
        return false;
    }

    bool isPalindrome(const string& s) {
        int start = 0, end = static_cast<int>(s.length()) - 1;

        while (start < end) {

            // Skip invalid characters from the left
            if (!isAlphaNum(s[start])) {
                start++;
                continue;
            }

            // Skip invalid characters from the right
            if (!isAlphaNum(s[end])) {
                end--;
                continue;
            }

            // Compare both characters ignoring case
            if (tolower(static_cast<unsigned char>(s[start])) !=
                tolower(static_cast<unsigned char>(s[end]))) {
                return false;
            }

            start++;
            end--;
        }
        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-palindrome/)