/*
 * Problem: 268. Missing Number (LeetCode)
 *
 * Summary:
 * 1. Brute Force (Linear Search)  -> Time: O(N^2) | Space: O(1)
 * 2. Better (Frequency Array)     -> Time: O(N)   | Space: O(N)
 * 3. Optimal 1 (Sum Formula)      -> Time: O(N)   | Space: O(1)  (use long long to avoid overflow)
 * 4. Optimal 2 (Bitwise XOR)      -> Time: O(N)   | Space: O(1)  [Active / Your Code, overflow-safe]
 */


/*
 * Approach 1 (Brute Force): Linear Search for Every Number in [0, n]
 *
 * Intuition:
 * The array has n distinct elements from the range [0, n], so exactly one
 * integer in that range is absent. Check each candidate from 0 to n by
 * scanning the entire array; the first candidate we fail to find is the answer.
 *
 * Approach:
 * 1. Loop candidate i from 0 to n:
 *    - Set found = false.
 *    - Scan j from 0 to n - 1; if nums[j] == i, set found = true and break.
 *    - If !found, return i immediately.
 * 2. Return -1 as a fallback (never reached under valid constraints).
 *
 * Complexity:
 * - Time:  O(N^2) in the worst case (nested loops checking up to N + 1 values).
 * - Space: O(1), uses only constant extra variables.
 */
class Solution_Brute {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i <= n; i++) {
            bool found = false;
            for (int j = 0; j < n; j++) {
                if (nums[j] == i) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                return i;
            }
        }
        return -1;
    }
};


/*
 * Approach 2 (Better): Frequency / Hashing Array
 *
 * Intuition:
 * Instead of re-scanning nums for every candidate, record which values appear
 * in an auxiliary array of size n + 1 (indexed 0 through n). Any index left
 * unmarked at 0 is the missing number.
 *
 * Approach:
 * 1. Create vector<int> freq(n + 1, 0).
 * 2. Mark every present element: for each i from 0 to n - 1, set freq[nums[i]] = 1.
 * 3. Scan i from 0 to n; return the first index where freq[i] == 0.
 * 4. Return -1 as a fallback (never reached under valid constraints).
 *
 * Complexity:
 * - Time:  O(N), two linear passes over the array (2N + 1 steps).
 * - Space: O(N) auxiliary space for the frequency array of size N + 1.
 */
class Solution_Better {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);

        for (int i = 0; i < n; i++) {
            freq[nums[i]] = 1;
        }

        for (int i = 0; i <= n; i++) {
            if (freq[i] == 0) {
                return i;
            }
        }
        return -1;
    }
};


/*
 * Approach 3 (Optimal 1): Mathematical Sum Formula
 *
 * Intuition:
 * The sum of all integers from 0 to n is n * (n + 1) / 2. Subtracting the
 * actual sum of elements in nums immediately yields the single missing value.
 * Using `long long` protects against 32-bit integer overflow when computing
 * n * (n + 1) for large values of n (e.g., n >= 46341).
 *
 * Approach:
 * 1. Compute expectedSum = 1LL * n * (n + 1) / 2.
 * 2. Sum all elements of nums into a long long variable actualSum.
 * 3. Return (int)(expectedSum - actualSum).
 *
 * Trade-off vs. XOR:
 * - Simple and readable, though very huge n (beyond 32-bit/64-bit bounds) can
 *   still overflow multiplication/addition. XOR never overflows.
 *
 * Complexity:
 * - Time:  O(N), single linear pass to compute the sum of nums.
 * - Space: O(1), uses only constant extra variables.
 */
class Solution_Sum {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        long long expectedSum = 1LL * n * (n + 1) / 2;
        long long actualSum = 0;

        for (int num : nums) {
            actualSum += num;
        }

        return (int)(expectedSum - actualSum);
    }
};


/*
 * Approach 4 (Optimal 2 / Active): Bitwise XOR (Your Original Solution)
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
 * Why XOR beats Sum Formula:
 * - Strictly overflow-safe regardless of how large n is, because bitwise XOR
 *   never carries between bit positions.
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
