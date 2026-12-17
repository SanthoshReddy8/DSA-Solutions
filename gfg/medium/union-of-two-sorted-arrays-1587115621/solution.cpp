/*
 * Approach 3 (Optimal / Active): Single-Pass Two Pointers (Your Original Solution)
 *
 * Intuition:
 * Deduplicate directly during the merge instead of storing an intermediate
 * merged array. Because we always pick the smaller front element between
 * nums1[i] and nums2[j], any duplicate of a candidate value must already be
 * sitting at temp.back().
 *
 * Approach:
 * 1. Initialize i = 0, j = 0, and output vector temp.
 * 2. While i < m and j < n:
 *    - Pick the smaller of nums1[i] and nums2[j].
 *    - Push it into temp only if temp is empty or temp.back() != that value.
 *    - Advance the corresponding pointer.
 * 3. Drain remaining elements of nums1 and nums2 with the same empty/duplicate
 *    guard, then return temp.
 *
 * Fix applied:
 * - Added `temp.empty() || ` inside the two trailing while loops to avoid
 *   undefined behavior on temp.back() if either input array is empty.
 *
 * Complexity:
 * - Time:  O(M + N), each element in both arrays is visited exactly once.
 * - Space: O(1) auxiliary space (only i and j; O(M + N) for the returned temp
 *          vector in the worst case).
 */
 
class Solution {
  public:
    vector<int> findUnion(vector<int> &nums1, vector<int> &nums2) {
        int m = nums1.size(), n = nums2.size();
        int i = 0, j = 0;
        vector<int> temp;

        while (i < m && j < n) {
            if (nums1[i] <= nums2[j]) {
                if (temp.empty() || temp.back() != nums1[i]) {
                    temp.push_back(nums1[i]);
                }
                i++;
            } else {
                if (temp.empty() || temp.back() != nums2[j]) {
                    temp.push_back(nums2[j]);
                }
                j++;
            }
        }

        while (i < m) {
            if (temp.empty() || temp.back() != nums1[i]) {
                temp.push_back(nums1[i]);
            }
            i++;
        }

        while (j < n) {
            if (temp.empty() || temp.back() != nums2[j]) {
                temp.push_back(nums2[j]);
            }
            j++;
        }

        return temp;
    }
};