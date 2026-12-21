# Longest Common Prefix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string `""`.

 

Original
C++
 **Example 1:** 

```
Input: strs = ["flower","flow","flight"]
Output: "fl"

```

 **Example 2:** 

```
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.

```

 

 **Constraints:** 

- `1 <= strs.length <= 200`
- `0 <= strs[i].length <= 200`
- `strs[i]` consists of only lowercase English letters if it is non-empty.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 11.8 MB (beats 41.48%)  
**Submitted:** 2026-12-21T13:09:04.551Z  

```cpp
/*
INTUITION: Sorting + Comparing Extreme Strings

Instead of comparing every character of every string,
sort the array in lexicographical (dictionary) order
and compare only the FIRST and LAST strings.

WHY SORTING WORKS?

Consider:
str = ["flower", "flight", "flow"]

Without sorting:
First = "flower"
Last  = "flow"

Common prefix = "flow" (WRONG, because "flight" differs)

After sorting:
["flight", "flow", "flower"]

First = "flight"
Last  = "flower"

Common prefix = "fl" (CORRECT)

KEY OBSERVATION:
In dictionary order, all strings having the same prefix
are grouped together.

If the first and last strings start with "fl", every
string between them must also start with "fl".

If any string had a different prefix, it would appear
either before the first string or after the last string.

Therefore, the longest common prefix of the first and
last strings is the common prefix of the entire array.

STEP 1: Sort the array lexicographically.

STEP 2: Pick the first and last strings.

STEP 3: Compare characters until minLength.
- If characters match, add them to ans.
- If characters differ, immediately return ans.

WHY minLength?
A common prefix cannot be longer than the shorter string.
It also prevents accessing an out-of-bounds index.

DRY RUN 1: ["flower", "flow", "flight"]

After sorting: ["flight", "flow", "flower"]

Index:   0 1 2 3 4 5
First:   f l i g h t
Last:    f l o w e r
         ^ ^ X

i = 0 -> 'f' == 'f' -> ans = "f"
i = 1 -> 'l' == 'l' -> ans = "fl"
i = 2 -> 'i' != 'o' -> Stop.

Return "fl".

DRY RUN 2: ["apple", "app", "apply"]

After sorting: ["app", "apple", "apply"]

First = "app"
Last  = "apply"

minLength = 3

i = 0 -> Match -> ans = "a"
i = 1 -> Match -> ans = "ap"
i = 2 -> Match -> ans = "app"

Return "app".

EDGE CASES:
["dog","racecar","car"] -> "" (No common prefix)
["abc","abc","abc"]     -> "abc" (All identical)
["hello"]               -> "hello" (Single string)
["","abc"]              -> "" (Empty string)
[]                      -> "" (Empty array)

REMEMBER:
Sort -> Compare first and last -> Stop at first mismatch.

N = Number of strings
M = Maximum length of a string

Time Complexity: O(N * M * log N)
- Sorting: O(N * M * log N)
- Comparing first and last: O(M)

Auxiliary Space: O(log N) for the typical sorting stack,
excluding the output string.
*/

class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        if(str.empty()) return "";

        sort(str.begin(), str.end());

        const string& first = str.front();
        const string& last = str.back();

        int minLength = min(first.size(), last.size());
        string ans = "";

        for(int pos = 0; pos < minLength; pos++){
            if(first[pos] != last[pos]){
                return ans;
            }
            ans += first[pos];
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-common-prefix/)