/*
 * Problem: 125. Valid Palindrome (LeetCode)
 *
 * Intuition (Two Pointers):
 * A straightforward solution filters out non-alphanumeric characters into a
 * new string, lowercases it, and checks if it equals its reverse—costing O(N)
 * extra space. Using two pointers moving inward from both ends validates the
 * string directly in-place with O(1) space.
 *
 * At each step:
 * - If `s[start]` is not alphanumeric, skip it and advance `start` (`continue`
 *   so we re-check the `start < end` boundary before reading again).
 * - If `s[end]` is not alphanumeric, skip it and decrement `end`.
 * - Once both pointers sit on alphanumeric characters, compare their
 *   lowercased versions. Any mismatch immediately rules out a palindrome.
 *
 * Approach:
 * 1. Helper `isAlphaNum(char ch)`:
 *    - Return `true` if `ch` is a digit (`'0'`–`'9'`) or its lowercased value
 *      is a letter (`'a'`–`'z'`); otherwise return `false`.
 * 2. Main `isPalindrome(string s)`:
 *    - Initialize `start = 0` and `end = s.length() - 1`.
 *    - Loop while `start < end`:
 *      - If `!isAlphaNum(s[start])`, increment `start` and `continue`.
 *      - If `!isAlphaNum(s[end])`, decrement `end` and `continue`.
 *      - If `tolower(s[start]) != tolower(s[end])`, return `false`.
 *      - Move both pointers inward (`start++`, `end--`).
 *    - Return `true` if all valid pairs match.
 *
 * Complexity:
 * - Time:  O(N), where N is the length of `s` (each character is inspected at
 *          most once as `start` and `end` converge).
 * - Space: O(1) auxiliary space (checked completely in-place with constant
 *          extra variables).
 */

class Solution {
public:
    bool isAlphaNum(char ch) {
        if ((ch >= '0' && ch <= '9') ||
            (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
            return true;
        }
        return false;
    }

    bool isPalindrome(string s) {
        int start = 0, end = s.length() - 1;
        while (start < end) {
            if (!isAlphaNum(s[start])) {
                start++;
                continue;
            }
            if (!isAlphaNum(s[end])) {
                end--;
                continue;
            }
            if (tolower(s[start]) != tolower(s[end])) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};