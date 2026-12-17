/*
 * Approach 3 (Optimal / Active): Bitwise XOR (Your Original Solution)
 *
 * Intuition:
 * XOR has two key properties: a ^ a = 0 (duplicates cancel out) and a ^ 0 = a
 * (0 is the identity). XORing every element in nums (xor1) together with every
 * number in [1, n] (xor2) pairs up all present numbers so they cancel to 0,
 * leaving only the missing number (even when 0 itself is missing, xor1 == xor2
 * and xor1 ^ xor2 == 0).
 *
 * Approach:
 * 1. Initialize xor1 = 0 (array elements) and xor2 = 0 (range 1..n).
 * 2. In a single loop for i from 0 to n - 1:
 *    - xor1 ^= nums[i]
 *    - xor2 ^= (i + 1)
 * 3. Return xor1 ^ xor2.
 *
 * Tip:
 * - An alternative O(N) time, O(1) space optimal approach is the sum formula:
 *   `1LL * n * (n + 1) / 2 - sum(nums)`. XOR is slightly safer because it can
 *   never overflow for large values of n.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int xor1 = 0, xor2 = 0;
        for (int i = 0; i < n; i++) {
            xor1 ^= nums[i];
            xor2 ^= (i + 1);
        }
        return xor1 ^ xor2;
    }
};