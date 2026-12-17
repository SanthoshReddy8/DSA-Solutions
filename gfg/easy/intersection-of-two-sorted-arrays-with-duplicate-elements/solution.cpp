/*
 * Approach 3 (Optimal / Active): Two Pointers (Fixed Original Solution)
 *
 * Intuition:
 * Since both arrays are already sorted, advance two pointers in lockstep:
 * - Whichever pointer holds the smaller value can never match anything at or
 *   after the other pointer, so advance it.
 * - When both values match, record the value if it hasn't just been added,
 *   and always advance both pointers.
 *
 * Approach:
 * 1. Initialize i = 0, j = 0, and empty vector ans.
 * 2. While i < m and j < n:
 *    - If a[i] < b[j], increment i.
 *    - Else if b[j] < a[i], increment j.
 *    - Else (a[i] == b[j]):
 *      - Push a[i] into ans only if ans is empty or ans.back() != a[i].
 *      - Always increment both i and j (outside the duplicate check).
 * 3. Return ans.
 *
 * Fix applied:
 * - Moved `i++; j++;` outside `if (ans.empty() || ans.back() != a[i])` to
 *   prevent an infinite loop on duplicate common elements.
 *
 * Complexity:
 * - Time:  O(M + N), each step increments i, j, or both.
 * - Space: O(1) auxiliary space (excluding the returned ans vector).
 */
 
class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        int m = a.size(), n = b.size();
        int i = 0, j = 0;
        vector<int> ans;

        while (i < m && j < n) {
            if (a[i] < b[j]) {
                i++;
            } else if (b[j] < a[i]) {
                j++;
            } else {
                if (ans.empty() || ans.back() != a[i]) {
                    ans.push_back(a[i]);
                }
                i++;
                j++;
            }
        }
        return ans;
    }
};