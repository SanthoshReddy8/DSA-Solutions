/*
INTUITION: Greedy Approach - Find the Rightmost Odd Digit

A number is odd if its LAST digit is odd (1,3,5,7,9).
The remaining digits do not affect whether it is odd or even.

Example:
1234 -> Even
1235 -> Odd
2467 -> Odd

KEY OBSERVATION:
To obtain the largest possible odd number, we want to
retain as many digits as possible while ensuring that
the last digit is odd.

Therefore, traverse the string from RIGHT to LEFT
and find the first odd digit.

WHY RIGHT TO LEFT?
Example: num = "97524"

Possible odd prefixes:
"9"   -> Odd
"97"  -> Odd
"975" -> Odd

Clearly, 975 > 97 > 9.

Even though 9 is the largest odd digit, choosing the
rightmost odd digit (5) gives the largest odd number.

STEP 1: Find the rightmost odd digit.
- Traverse from right to left.
- Convert character to integer using num[i] - '0'.
- Store its index in idx and break.

STEP 2: Check if an odd digit exists.
- If idx == -1, all digits are even.
- No odd number can be formed, so return "".

STEP 3: Remove leading zeros.
- Traverse from the beginning until a non-zero digit.
- Only remove leading zeros, not zeros in between.

STEP 4: Extract the required substring.
- substr(starting_index, length)
- Length = ending_index - starting_index + 1.

DRY RUN 1: num = "000123456"

Index:  0 1 2 3 4 5 6 7 8
Digits: 0 0 0 1 2 3 4 5 6
              ^       ^
              i       idx

Right to left:
6 -> Even, skip
5 -> Odd, idx = 7, break

Left to right:
Skip leading zeros -> i = 3

num.substr(3, 7-3+1)
num.substr(3, 5) -> "12345"

DRY RUN 2: num = "4206"

6 -> Even
0 -> Even
2 -> Even
4 -> Even

idx = -1 -> return ""

EDGE CASES:
"35427"  -> "35427" (Already odd)
"52"     -> "5"
"00050"  -> "5"
"1002"   -> "1"
"2468"   -> "" (All even)
"7"      -> "7" (Single odd digit)

REMEMBER:
Rightmost odd digit -> Remove trailing even digits ->
Skip leading zeros -> Return substring.

No need to convert the entire string into an integer,
which also avoids integer overflow for large numbers.

Time Complexity: O(N)
Auxiliary Space: O(1), excluding the returned string.
*/

class Solution {
public:
    string largestOddNumber(string num) {
        int idx = -1;
        int length = num.size();

        for(int pos = length - 1; pos >= 0; pos--){
            if((num[pos] - '0') % 2 == 1){
                idx = pos;
                break;
            }
        }

        if(idx == -1) return "";

        int start = 0;

        while(start < idx && num[start] == '0'){
            start++;
        }

        return num.substr(start, idx - start + 1);
    }
};