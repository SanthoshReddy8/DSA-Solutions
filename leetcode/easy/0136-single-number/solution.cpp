/*
 * Problem: 136. Single Number (LeetCode)
 *
 * Intuition:
 * Bitwise XOR follows three properties that solve this directly:
 * - Self-cancellation: a ^ a = 0 (every pair of identical numbers cancels out)
 * - Identity:          a ^ 0 = a (0 leaves any number unchanged)
 * - Commutative & associative: order doesn't matter when XORing elements
 * Since every number except one appears exactly twice, XORing the entire array
 * pairs up all duplicates so they vanish to 0, leaving only the single unique
 * element (works for negative numbers and single-element arrays as well).
 *
 * Approach:
 * 1. Initialize ans = 0.
 * 2. Traverse i from 0 to n - 1 and update ans ^= nums[i].
 * 3. Return ans.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans ^= nums[i];
        }
        return ans;
    }
};