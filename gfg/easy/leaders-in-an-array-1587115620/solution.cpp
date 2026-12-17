/*
 * Problem: Array Leaders (GFG)
 *
 * Intuition:
 * An element is a leader if it is greater than or equal to every element to
 * its right—which is equivalent to saying it is greater than or equal to the
 * maximum element in the suffix to its right.
 *
 * Scanning left-to-right forces us to repeatedly look ahead at the rest of the
 * array. Scanning right-to-left flips that around: we already know the running
 * suffix maximum (leader) as we step backward.
 * - The rightmost element (arr[n - 1]) has nothing to its right, so it is
 *   always a leader.
 * - Moving backward from n - 2 to 0, any element with arr[i] >= leader beats
 *   or ties every element to its right, so it becomes the new leader and gets
 *   recorded. (Using >= properly includes duplicates of the suffix maximum.)
 * - Because we discover leaders from right to left, reversing ans at the end
 *   restores their original left-to-right order.
 *
 * Approach:
 * 1. Initialize leader = arr[n - 1] and push it into ans.
 * 2. Traverse i from n - 2 down to 0:
 *    - If arr[i] >= leader:
 *      - Update leader = arr[i].
 *      - Append leader to ans.
 * 3. Reverse ans to restore left-to-right order and return it.
 *
 * Note:
 * - GFG guarantees n >= 1; if empty arrays were allowed, guard with
 *   `if (n == 0) return {};` before accessing arr[n - 1].
 *
 * Complexity:
 * - Time:  O(N), where N is the size of arr (single backward pass + reversing
 *          at most N collected leaders).
 * - Space: O(1) auxiliary space (excluding the returned vector ans, which can
 *          hold up to O(N) elements in a non-increasing array).
 */

class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
        int leader = arr[n - 1];
        ans.push_back(leader);
        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] >= leader) {
                leader = arr[i];
                ans.push_back(leader);
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};