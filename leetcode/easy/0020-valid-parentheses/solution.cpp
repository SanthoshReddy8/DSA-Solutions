/*
 * Problem: 20. Valid Parentheses (LeetCode)
 *
 * Intuition (In-Place Stack Simulation):
 * Matching brackets follows a Last-In, First-Out (LIFO) rule: the most
 * recently opened bracket must be closed before any earlier one. Usually
 * this uses an explicit `std::stack<char>`, but because the stack size can
 * never exceed the number of characters read so far, we can reuse the input
 * string `s` itself as the stack using a single index pointer `top`.
 *
 * How overwriting `s` stays safe during iteration:
 * - `top` starts at `-1` (empty stack) and grows by at most 1 per iteration
 *   (only on opening brackets), so `top` never overtakes the current read
 *   position.
 * - Because `c` is copied by value before the loop body runs, writing
 *   `s[++top] = c` only overwrites the current character or an already-read
 *   position, and `s` is never resized so the loop iterator stays valid.
 *
 * At the end, `top == -1` verifies that every opening bracket was matched
 * and closed—leaving no unclosed brackets behind.
 *
 * Approach:
 * 1. Initialize `top = -1` to represent an empty stack inside `s`.
 * 2. Iterate through each character `c` in `s`:
 *    - If `c` is an opening bracket (`'('`, `'['`, or `'{'`), push it onto
 *      the simulated stack with `s[++top] = c`.
 *    - Otherwise (`c` is a closing bracket):
 *      - If `top == -1` (no unmatched opening bracket exists), return `false`.
 *      - If `c` matches the bracket at `s[top]`, pop it by decrementing `top`.
 *      - Otherwise (mismatched bracket types), return `false`.
 * 3. Return `top == -1` (`true` only if all opening brackets were closed).
 *
 * Complexity:
 * - Time:  O(N), where N is the length of `s` (single linear pass with O(1)
 *          push, peek, and pop operations).
 * - Space: O(1) auxiliary space within the function (reuses `s` in-place as
 *          the stack with constant extra variables; C++'s by-value parameter
 *          signature makes an O(N) copy of the input string on call).
 */

class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        int top = -1;
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') {
                s[++top] = c;
            } else {
                if (top == -1) return false;
                if ((c == ')' && s[top] == '(') ||
                    (c == '}' && s[top] == '{') ||
                    (c == ']' && s[top] == '[')) {
                    top--;
                } else {
                    return false;
                }
            }
        }
        return top == -1;
    }
};