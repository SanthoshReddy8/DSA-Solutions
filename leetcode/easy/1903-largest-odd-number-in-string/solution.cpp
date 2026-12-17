/*
 * Problem: 1903. Largest Odd Number in String
 *
 * Summary:
 * 1. Brute Force (All Substrings)          -> Time: O(N^3) | Space: O(N)    (TLE on large inputs)
 * 2. Better (Left-to-Right Prefix Tracking)-> Time: O(N)   | Space: O(1) aux (always scans full string)
 * 3. Optimal (Right-to-Left + Early Exit)  -> Time: O(N)   | Space: O(1) aux [Active / Your Code]
 *
 * Key Insight:
 * Do NOT use stoi/stoll — num can have up to 10^5 digits and will overflow.
 * Checking only (ch - '0') % 2 == 1 determines oddness in O(1) with no overflow.
 */


/*
 * Approach 1 (Brute Force): Check Every Substring
 *
 * Intuition:
 * Try every possible substring num[i..j]. Whenever it ends in an odd digit,
 * strip any leading zeros and compare it numerically against the best answer
 * found so far (more digits always means larger; equal length breaks ties
 * lexicographically).
 *
 * Approach:
 * 1. Initialize best = "".
 * 2. Loop over all pairs (i, j) with 0 <= i <= j < n.
 * 3. If num[j] is odd:
 *    - Skip any leading zeros starting from i.
 *    - Extract cand = num.substr(start, j - start + 1).
 *    - Update best if cand has more digits, or same length and cand > best.
 * 4. Return best.
 *
 * Complexity:
 * - Time:  O(N^3), O(N^2) substring pairs with O(N) substr/comparison per pair.
 * - Space: O(N), auxiliary space for cand and best strings.
 */
class Solution_Brute {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        string best = "";

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if ((num[j] - '0') % 2 == 1) {
                    int start = i;
                    while (start < j && num[start] == '0') start++;
                    string cand = num.substr(start, j - start + 1);
                    if (cand.size() > best.size() ||
                        (cand.size() == best.size() && cand > best)) {
                        best = cand;
                    }
                }
            }
        }
        return best;
    }
};


/*
 * Approach 2 (Better): Left-to-Right Prefix Scan
 *
 * Intuition:
 * We never need to consider starting indices i > 0 (ignoring leading zeros),
 * because keeping more leading digits always produces a strictly larger number.
 * Scanning left to right and recording the latest odd digit's index avoids the
 * inner loop of Brute Force (and storing idx instead of calling substr inside
 * the loop avoids O(N^2) copying).
 *
 * Approach:
 * 1. Initialize idx = -1.
 * 2. Scan i from 0 to n - 1; whenever num[i] is odd, update idx = i.
 * 3. If idx == -1, no odd digit exists, so return "".
 * 4. Skip any leading zeros before idx (defensive check), then return the
 *    substring from start to idx.
 *
 * Complexity:
 * - Time:  O(N), always scans all N characters once + one substr copy.
 * - Space: O(1) auxiliary space (excluding the returned substring).
 */
class Solution_Better {
public:
    string largestOddNumber(string num) {
        int idx = -1;
        for (int i = 0; i < (int)num.size(); i++) {
            if ((num[i] - '0') % 2 == 1) {
                idx = i;
            }
        }
        if (idx == -1) return "";

        int start = 0;
        while (start < idx && num[start] == '0') start++;
        return num.substr(start, idx - start + 1);
    }
};


/*
 * Approach 3 (Optimal / Active): Right-to-Left Scan with Early Exit (Your Original Solution)
 *
 * Intuition:
 * A number is odd if and only if its last digit is odd. To get the largest
 * possible odd substring, we want the longest prefix ending at the rightmost
 * odd digit. Scanning from right to left lets us stop immediately at the first
 * odd digit we encounter.
 *
 * Approach:
 * 1. Traverse the string from right to left to find the index (idx) of the
 *    first odd digit, then break immediately.
 * 2. If no odd digit exists, return "".
 * 3. Skip any leading zeros before idx (defensive check), then return the
 *    substring from the first non-zero digit up to idx.
 *
 * Tips:
 * - LeetCode 1903 guarantees no leading zeros, so you can return
 *   `num.substr(0, i + 1)` directly inside the loop.
 * - Using `num.resize(idx + 1)` modifies num in-place if mutating the input
 *   is acceptable (avoids the substr copy).
 *
 * Complexity:
 * - Time:  O(N) worst case; O(1) search when the last digit is odd (early exit)
 *          + O(idx) for the substr copy.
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
