/*
 * Problem: 1903. Largest Odd Number in String
 *
 * Intuition:
 * A number is odd if and only if its last digit is odd. To get the largest
 * possible odd substring, we want the longest prefix ending at the rightmost
 * odd digit in the string.
 *
 * Approach:
 * 1. Traverse the string from right to left to find the index (idx) of the
 *    first odd digit.
 * 2. If no odd digit exists, return "".
 * 3. Skip any leading zeros before idx (defensive check), then return the
 *    substring from the first non-zero digit up to idx.
 *
 * Complexity:
 * - Time:  O(N), where N is the length of num (single backward pass + substr).
 * - Space: O(1) auxiliary space (excluding the returned substring).
 */

class Solution {
public:
    string largestOddNumber(string num) {
        int idx = -1;
        int i;
        for (i = num.size() - 1; i >= 0; i--) {
            if ((num[i] - '0') % 2 == 1) {
                idx = i;
                break;
            }
        }
        if (idx == -1) return "";
        i = 0;
        while (i < idx && num[i] == '0') i++;
        return num.substr(i, idx - i + 1);
    }
};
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
