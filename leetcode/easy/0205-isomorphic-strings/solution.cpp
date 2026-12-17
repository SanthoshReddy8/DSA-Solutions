/*
 * Problem: 205. Isomorphic Strings (LeetCode)
 *
 * Intuition (Last-Seen Position Arrays):
 * Two strings are isomorphic if their characters follow the exact same
 * appearance pattern—meaning at every index i, s[i] and t[i] must have most
 * recently appeared at the exact same position in their respective strings.
 *
 * Tracking the last-seen index in two fixed-size ASCII arrays (`m1` for `s`,
 * `m2` for `t`) enforces the one-to-one mapping in both directions at once:
 * - If s[i] was seen before at position p, m1[s[i]] == p. For the forward
 *   mapping to stay consistent, t[i] must also have last appeared at p.
 * - Conversely, if t[i] was already mapped to a different character in s at
 *   position q, m2[t[i]] == q while m1[s[i]] != q, catching reverse collisions
 *   (like "badc" vs "baba") automatically.
 *
 * Storing `i + 1` instead of `i` is essential: both arrays are initialized to
 * `0` to represent "unseen so far." Storing `0` for index 0 would make a
 * character seen at the start indistinguishable from one never seen at all.
 *
 * Approach:
 * 1. Initialize two zero-filled arrays `m1[256]` and `m2[256]` to store the
 *    1-based last-seen position of each ASCII character in s and t.
 * 2. Loop i from 0 to n - 1:
 *    - If m1[s[i]] != m2[t[i]], their patterns diverged, so return false.
 *    - Record the current 1-based position in both arrays:
 *      m1[s[i]] = i + 1 and m2[t[i]] = i + 1.
 * 3. If the loop completes without a mismatch, return true.
 *
 * Complexity:
 * - Time:  O(N), where N is the length of the strings (single linear pass).
 * - Space: O(1), two fixed-size arrays of length 256 regardless of input size.
 */

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int m1[256] = {0}, m2[256] = {0};
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (m1[s[i]] != m2[t[i]]) {
                return false;
            }
            m1[s[i]] = i + 1;
            m2[t[i]] = i + 1;
        }
        return true;
    }
};