/*
 * Problem: 189. Rotate Array
 *
 * Intuition:
 * Rotating the array right by k steps moves the last k elements to the front
 * and shifts the first n - k elements k positions to the right. Because
 * rotating by n brings the array back to its original state, we only need to
 * rotate by k % n. Saving the last k elements first prevents overwriting them
 * while shifting the rest from right to left.
 *
 * Approach:
 * 1. Compute k = k % n to handle cases where k >= n.
 * 2. Store the last k elements (indices n - k to n - 1) in a temporary vector.
 * 3. Shift the first n - k elements right by k positions, iterating backward
 *    from n - k - 1 down to 0 (so we don't overwrite values before reading them).
 * 4. Copy the k elements from temp back into the front (indices 0 to k - 1).
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (each element is moved at most twice).
 * - Space: O(K) auxiliary space for temp, where K = k % N (worst case O(N)).
 */

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        vector<int> temp;
        for (int i = n - k; i < n; i++) {
            temp.push_back(nums[i]);
        }
        for (int i = n - k - 1; i >= 0; i--) {
            nums[i + k] = nums[i];
        }
        for (int i = 0; i < k; i++) {
            nums[i] = temp[i];
        }
    }
};