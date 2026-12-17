/*
 * Problem: 344. Reverse String
 *
 * Summary:
 * 1. Brute Force (Temp Array)           -> Time: O(N) | Space: O(N)
 * 2. Better (Recursion)                 -> Time: O(N) | Space: O(N) call stack
 * 3. Optimal (Iterative Two Pointers)   -> Time: O(N) | Space: O(1)  [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Extra Temporary Vector
 *
 * Intuition:
 * Copy the characters of s into a separate vector in reverse order, then write
 * them back into s. Simple to reason about, but uses extra heap memory equal
 * to the size of the string.
 *
 * Approach:
 * 1. Create an empty vector<char> temp.
 * 2. Traverse i backward from n - 1 down to 0 and push s[i] into temp.
 * 3. Traverse i forward from 0 to n - 1 and copy temp[i] back into s[i].
 *
 * Complexity:
 * - Time:  O(N), two linear passes over all N characters.
 * - Space: O(N), auxiliary space for the temporary vector.
 */
class Solution_Brute {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        vector<char> temp;

        for (int i = n - 1; i >= 0; i--) {
            temp.push_back(s[i]);
        }

        for (int i = 0; i < n; i++) {
            s[i] = temp[i];
        }
    }
};


/*
 * Approach 2 (Better): Recursion (In-Place Swaps via Call Stack)
 *
 * Intuition:
 * Avoid allocating a separate array by swapping the outermost pair (s[i], s[j])
 * directly and delegating the inner substring [i + 1, j - 1] to a recursive
 * call. Although no extra container is created, the recursion stack still
 * consumes linear memory.
 *
 * Approach:
 * 1. Call helper(s, 0, (int)s.size() - 1).
 * 2. Base case: if i >= j, the pointers have met or crossed, so return.
 * 3. Swap s[i] and s[j], then recursively call helper(s, i + 1, j - 1).
 *
 * Complexity:
 * - Time:  O(N), performs N/2 swaps across N/2 recursive calls.
 * - Space: O(N), auxiliary space for the recursion call stack (N/2 frames).
 */
class Solution_Better {
private:
    void helper(vector<char>& s, int i, int j) {
        if (i >= j) return;
        swap(s[i], s[j]);
        helper(s, i + 1, j - 1);
    }

public:
    void reverseString(vector<char>& s) {
        helper(s, 0, (int)s.size() - 1);
    }
};


/*
 * Approach 3 (Optimal / Active): Iterative Two Pointers (Your Original Solution)
 *
 * Intuition:
 * Reversing a string in-place just means mirroring characters from both ends
 * toward the center. Swapping the outermost pair and moving inward with a loop
 * removes the recursion stack overhead while keeping the exact same logic.
 *
 * Approach:
 * 1. Initialize two pointers: i at the start (0) and j at the end (n - 1).
 * 2. While i < j, swap s[i] and s[j], then move both pointers inward (i++, j--).
 *
 * Tip:
 * - In C++ STL, `reverse(s.begin(), s.end());` does the same O(N) time,
 *   O(1) space two-pointer swap in one line.
 *
 * Complexity:
 * - Time:  O(N), where N is the length of the vector (performs N/2 swaps).
 * - Space: O(1), done completely in-place.
 */
class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        int i = 0, j = n - 1;
        while (i < j) {
            swap(s[i], s[j]);
            i++;
            j--;
        }
    }
};
