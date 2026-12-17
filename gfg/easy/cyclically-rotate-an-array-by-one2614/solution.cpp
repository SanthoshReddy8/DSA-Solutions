/*
 * Problem: Rotate Array by One (Clockwise)
 *
 * Intuition:
 * To rotate the array right by one position in-place, the last element wraps
 * around to index 0 and every other element shifts one step to the right.
 * Saving the last element first prevents losing it, and traversing from right
 * to left ensures we don't overwrite elements before copying them.
 *
 * Approach:
 * 1. Store the last element in temp = arr[n - 1].
 * 2. Loop i backward from n - 2 down to 0, setting arr[i + 1] = arr[i] to
 *    shift each element one position to the right.
 * 3. Place the saved element at the front: arr[0] = temp.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of the array (single backward pass).
 * - Space: O(1), rotated completely in-place using one extra variable.
 */

class Solution {
  public:
    void rotate(vector<int> &arr) {
        int n = arr.size();
        if(n <= 1) return;
        int temp = arr[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            arr[i + 1] = arr[i];
        }
        arr[0] = temp;
    }
};