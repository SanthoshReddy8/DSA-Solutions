/*
 * Approach 1 (Brute Force): Convert to String & Reverse
 *
 * Intuition:
 * Checking whether a string reads the same forward and backward is simpler than
 * manipulating digits. Convert the integer to a string, reverse a copy of it,
 * and compare the two.
 *
 * Approach:
 * 1. Return false immediately if x < 0 (leading '-' sign breaks symmetry).
 * 2. Convert x to string s using to_string(x).
 * 3. Create a copy rev = s and reverse it with std::reverse.
 * 4. Return true if s == rev, otherwise false.
 *
 * Complexity:
 * - Time:  O(log10(N)), where N is the input number (converting, reversing,
 *          and comparing each process all digits once).
 * - Space: O(log10(N)), stores two strings of length equal to the digit count.
 */

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        string s = to_string(x);
        string rev = s;
        reverse(rev.begin(), rev.end());
        return s == rev;
    }
};

/*
 * Approach 2 (Better): Reverse Entire Integer Mathematically
 *
 * Intuition:
 * Avoid string allocation completely by extracting digits mathematically with
 * modulo and division. Reversing all digits and comparing against the original
 * solves it in O(1) extra space—you just have to guard against 32-bit integer
 * overflow when reversing large numbers.
 *
 * Approach:
 * 1. Return false immediately if x < 0.
 * 2. Store the original value of x and extract digits from right to left using
 *    x % 10 and x /= 10.
 * 3. Before appending each digit to rev, check for 32-bit signed integer overflow
 *    (if rev overflows INT_MAX, it cannot match original, so return false).
 * 4. Compare original == rev to determine if x is a palindrome.
 *
 * Complexity:
 * - Time:  O(log10(N)), where N is the input number (processes every digit once).
 * - Space: O(1), uses only a few integer variables.
 */

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        int original = x;
        int rev = 0;
        while (x != 0) {
            int digit = x % 10;
            x /= 10;
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
                return false;
            }
            rev = rev * 10 + digit;
        }
        return original == rev;
    }
};

/*
 * Problem: 9. Palindrome Number
 *
 * Intuition:
 * A palindrome reads the same forward and backward. Negative numbers can never
 * be palindromes because of the leading '-' sign. For non-negative integers, we
 * can reverse the digits mathematically and check if the reversed number equals
 * the original.
 *
 * Approach:
 * 1. Return false immediately if x < 0.
 * 2. Store the original value of x and extract digits from right to left using
 *    x % 10 and x /= 10.
 * 3. Before appending each digit to rev, check for 32-bit signed integer overflow
 *    (if rev overflows INT_MAX, it cannot match original, so return false).
 * 4. Compare original == rev to determine if x is a palindrome.
 *
 * Complexity:
 * - Time:  O(log10(N)), where N is the input number (processes each digit once).
 * - Space: O(1), uses only a few integer variables.
 */

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        int original = x;
        int rev = 0;
        while(x != 0){
            int digit = x % 10;
            x /= 10;
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
                return false;
            }
            rev = rev * 10 + digit;
        }
        if(original == rev){
            return true;
        }
        return false;
    }
};
