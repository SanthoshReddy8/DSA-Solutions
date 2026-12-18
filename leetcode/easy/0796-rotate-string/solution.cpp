/*
 * Problem: Rotate String (LeetCode 796)
 *
 * Intuition:
 * - A string of length `n` has at most `n` possible left-rotations before it
 *   wraps back around to the original string.
 * - If `s` and `goal` have different lengths, no amount of rotation can make
 *   them equal, so we can immediately return false.
 * - By manually simulating one left-shift at a time (moving the first char
 *   to the end) and comparing with `goal` after each shift, we check every
 *   possible rotation.
 *
 * Approach:
 * 1. Quick base checks: return false if lengths differ, true if already equal.
 * 2. Loop `n` times (at most `n` rotations):
 *    - Save `s[0]` in `first`.
 *    - Shift all remaining characters one position to the left.
 *    - Place `first` at the last index `s[n - 1]`.
 *    - If the rotated `s` matches `goal`, return true.
 * 3. If none of the rotations match, return false.
 *
 * Complexity:
 * - Time:  O(n^2) [up to `n` rotations, each shifting and comparing `n` chars]
 * - Space: O(1)   [rotations are done in-place without extra strings]
 *
 * Note (Optimal trick to remember for interviews):
 * - If `s.size() == goal.size()`, `goal` is a rotation of `s` iff
 *   `(s + s).find(goal) != string::npos` (O(n) time with KMP, O(n) space).
 */
 
class Solution {
public:
    bool rotateString(string s, string goal) {
        int n = s.size();
        if(s.size() != goal.size()) return false;
        if(s == goal) return true;
        for(int i=0;i<n;i++){
            char first = s[0];
            for(int j=1;j<n;j++){
                s[j-1] = s[j];
            }
            s[n-1] = first;
            if(s == goal) return true;
        }
        return false;
    }
};