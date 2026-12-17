/*
 * Problem: Longest Subarray with Sum K (GFG)
 *
 * Intuition:
 * Any contiguous subarray sum arr[l..j] can be expressed as the difference
 * between two prefix sums: prefixSum[j] - prefixSum[l - 1].
 * For a subarray ending at index j to have sum k, we need:
 *     prefixSum[j] - prefixSum[l - 1] == k
 *  => prefixSum[l - 1] == prefixSum[j] - k
 * Storing prefix sums in an unordered_map lets us look up whether the needed
 * earlier prefix sum exists in O(1) average time—which handles positive, zero,
 * and negative numbers alike. To maximize the subarray length (j - l + 1), we
 * only record the FIRST index where each prefix sum appears so that future
 * matches stretch back as far left as possible.
 *
 * Approach:
 * 1. If arr is empty, return 0.
 * 2. Build prefixSum where prefixSum[i] is the sum of arr[0..i]
 *    (initialize prefixSum[0] = arr[0] outside the loop so n == 1 works).
 * 3. Maintain unordered_map<int, int> mp mapping each prefix sum to its
 *    earliest index, and traverse j from 0 to n - 1:
 *    - If prefixSum[j] == k, the subarray [0..j] matches, so update
 *      maxLen = max(maxLen, j + 1).
 *    - Compute val = prefixSum[j] - k; if val exists in mp, update
 *      maxLen = max(maxLen, j - mp[val]).
 *    - Store mp[prefixSum[j]] = j ONLY if prefixSum[j] is not already in mp
 *      (essential when 0s or negative values cause repeated prefix sums).
 * 4. Return maxLen.
 *
 * Fix applied:
 * - Moved `prefixSum[0] = arr[0];` before the `for (int i = 1; i < n; i++)`
 *   loop (with an `n == 0` guard) to fix the n == 1 edge case.
 *
 * Tips:
 * - Use `long long` for prefix sums, val, and map keys if element sums can
 *   overflow 32-bit signed int.
 * - You can also replace the prefixSum vector with a single running `sum`
 *   variable inside the main loop (cuts the extra vector and first pass,
 *   though mp still uses O(N) space).
 *
 * Complexity:
 * - Time:  O(N) on average, where N is the size of arr (two linear passes with
 *          O(1) average hash map lookups/insertions); O(N^2) worst case under
 *          heavy hash collisions.
 * - Space: O(N), for the prefixSum array and the unordered_map mp.
 */

class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        int n = arr.size();
        if (n == 0) return 0;

        int maxLen = 0;
        vector<int> prefixSum(n, 0);
        prefixSum[0] = arr[0];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + arr[i];
        }

        unordered_map<int, int> mp;
        for (int j = 0; j < n; j++) {
            if (prefixSum[j] == k) {
                maxLen = max(maxLen, j + 1);
            }
            int val = prefixSum[j] - k;
            if (mp.find(val) != mp.end()) {
                maxLen = max(maxLen, j - mp[val]);
            }
            if (mp.find(prefixSum[j]) == mp.end()) {
                mp[prefixSum[j]] = j;
            }
        }
        return maxLen;
    }
};