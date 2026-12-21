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
**Runtime:** 1 ms (beats 97.04%)  
**Memory:** 11.2 MB (beats 43.07%)  
**Submitted:** 2026-12-21T13:13:26.503Z  

```cpp
/*
INTUITION: Frequency Counting + Custom Sorting

We need to arrange characters in decreasing order of
their frequency, not according to their alphabetical order.

Example:
s = "tree"

Character    Frequency
    t            1
    r            1
    e            2

After sorting by frequency:
(e,2) -> (r,1) -> (t,1)

Answer = "eert"

KEY OBSERVATION:
Instead of sorting all N characters, we only need to
sort the frequency records of possible characters.

STEP 1: Store frequency using a vector of pairs.

vector<pair<int,char>> freq(128);

Each pair stores:
first  -> Frequency of the character.
second -> Character itself.

WHY 128 INSTEAD OF 26?
The input may contain uppercase letters, lowercase letters
and digits. A size of 128 covers all standard ASCII characters.

'A' -> 65
'a' -> 97
'0' -> 48

We directly use the ASCII value as an index.

Example: s = "tree"

freq['t'] = {1, 't'}
freq['r'] = {1, 'r'}
freq['e'] = {2, 'e'}

STEP 2: Sort using a custom comparator.

CASE 1: Frequencies are different.
Return a.first > b.first.

Higher frequency comes first (Descending order).

Example:
{3,'b'} and {2,'a'} -> {3,'b'} comes first.

CASE 2: Frequencies are equal.
Return a.second < b.second.

Smaller ASCII value comes first (Ascending order).

Example:
{2,'b'} and {2,'a'} -> {2,'a'} comes first.

This tie-breaking rule makes the output predictable,
although any order among equal frequencies is allowed
in the standard Frequency Sort problem.

STEP 3: Reconstruct the answer.

ans.append(frequency, character);

Example:
ans.append(3, 'a') -> "aaa"
ans.append(2, 'b') -> "aaabb"

WHY BREAK WHEN FREQUENCY IS ZERO?
Since frequencies are sorted in decreasing order,
all remaining characters will also have zero frequency.

DRY RUN 1: s = "banana"

Frequency:
b -> 1
a -> 3
n -> 2

Before sorting:
{1,'b'}, {3,'a'}, {2,'n'}

After sorting:
{3,'a'}, {2,'n'}, {1,'b'}

Reconstruct:
append(3,'a') -> "aaa"
append(2,'n') -> "aaann"
append(1,'b') -> "aaannb"

Return "aaannb".

DRY RUN 2: s = "Aabb"

Frequency:
A -> 1
a -> 1
b -> 2

After sorting:
{2,'b'}, {1,'A'}, {1,'a'}

'A' comes before 'a' because its ASCII value is smaller.

Return "bbAa".

EDGE CASES:
"tree"   -> "eert"
"cccaaa" -> "aaaccc"
"aaaa"   -> "aaaa"
"abc"    -> "abc"
"a"      -> "a"

REMEMBER:
Count frequency -> Sort pairs -> Repeat characters.

Time Complexity: O(N + K log K)
- Counting frequencies: O(N)
- Sorting frequency records: O(K log K)
- Building answer: O(N)

Since K = 128 is constant, overall time is O(N).

Auxiliary Space: O(128) = O(1)
Output Space: O(N)
*/

class Solution {
public:
    static bool comparator(const pair<int,char>& left,
                           const pair<int,char>& right){

        // Higher frequency comes first
        if(left.first != right.first){
            return left.first > right.first;
        }

        // Equal frequency: smaller ASCII value comes first
        return left.second < right.second;
    }

    string frequencySort(string s) {
        vector<pair<int,char>> freq(128);

        // Count character frequencies
        for(char ch : s){
            freq[ch].first++;
            freq[ch].second = ch;
        }

        // Sort according to frequency
        sort(freq.begin(), freq.end(), comparator);

        string ans;

        // Reconstruct the string
        for(const auto& entry : freq){
            if(entry.first == 0) break;

            ans.append(entry.first, entry.second);
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sort-characters-by-frequency/)