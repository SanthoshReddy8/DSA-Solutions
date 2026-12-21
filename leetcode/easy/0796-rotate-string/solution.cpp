/*
INTUITION: Simulate All Possible Left Rotations

A single left rotation means:
1. Remove the first character.
2. Shift all remaining characters one position to the left.
3. Place the removed character at the end.

Example:
s = "abcde"

0 rotations -> abcde
1 rotation  -> bcdea
2 rotations -> cdeab
3 rotations -> deabc
4 rotations -> eabcd
5 rotations -> abcde (Original string again)

KEY OBSERVATION:
After N rotations, we get the original string back.
Therefore, we only need to check at most N configurations.

STEP 1: Check lengths.
- Rotation never changes the length of a string.
- If lengths differ, return false.

STEP 2: Check if s == goal.
- No rotation is required, so return true.

STEP 3: Perform left rotations.
- Store the first character before overwriting it.
- Shift remaining characters one position to the left.
- Place the stored character at the last index.
- After each rotation, compare s with goal.

HOW DOES ONE ROTATION WORK?

s = "abcde"
first = 'a'

j = 1 -> bbcde
j = 2 -> bccde
j = 3 -> bcdde
j = 4 -> bcdee

Place first character at the end:
s = "bcdea"

DRY RUN 1: s = "abcde", goal = "cdeab"

Original   -> abcde != cdeab
Rotation 1 -> bcdea != cdeab
Rotation 2 -> cdeab == cdeab

Return true.

DRY RUN 2: s = "abcde", goal = "abced"

Original   -> abcde
Rotation 1 -> bcdea
Rotation 2 -> cdeab
Rotation 3 -> deabc
Rotation 4 -> eabcd
Rotation 5 -> abcde

No match found. Return false.

WHY NOT JUST CHECK CHARACTER FREQUENCY?
"abcde" and "abced" contain the same characters,
but their circular order is different.

Rotation preserves circular order, not just frequency.

EDGE CASES:
"abc", "abc"   -> true  (Zero rotations)
"abc", "bca"   -> true  (One rotation)
"abc", "cab"   -> true  (Two rotations)
"abc", "acb"   -> false (Different circular order)
"abc", "abcd"  -> false (Different lengths)
"a", "a"       -> true  (Single character)

REMEMBER:
Store first -> Shift left -> Append first -> Compare.

Time Complexity: O(N^2)
- N rotations, each taking O(N) time.

Auxiliary Space: O(1), excluding parameter copies.
*/

class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.size();

        if(s.size() != goal.size()) return false;
        if(s == goal) return true;

        for(int i = 0; i < n; i++){
            char first = s[0];

            for(int j = 1; j < n; j++){
                s[j-1] = s[j];
            }

            s[n-1] = first;

            if(s == goal) return true;
        }

        return false;
    }
};