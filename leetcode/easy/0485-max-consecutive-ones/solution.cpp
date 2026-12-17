/*
 * Problem: 485. Max Consecutive Ones (LeetCode)
 *
 * Intuition:
 * Walk through the array once while tracking the current streak of 1s (count)
 * and the longest streak seen so far (maxi). Every time we see a 1, the streak
 * grows and we immediately update maxi. Every time we see a 0, the streak
 * breaks and resets back to 0.
 *
 * Approach:
 * 1. Initialize count = 0 and maxi = 0.
 * 2. Traverse i from 0 to n - 1:
 *    - If nums[i] == 1, increment count and update maxi = max(maxi, count).
 *    - Else (nums[i] == 0), reset count = 0.
 * 3. Return maxi (updating maxi on every 1 ensures a streak ending at the last
 *    element is already accounted for).
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                count++;
                maxi = max(maxi, count);
            } else {
                count = 0;
            }
        }
        return maxi;
    }
};