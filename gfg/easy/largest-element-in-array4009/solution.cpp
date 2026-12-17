/*
 * Problem: Largest Element in Array
 *
 * Intuition:
 * Maintain a running maximum as we scan through the array once. Starting with
 * the first element as our current maximum ensures the logic works properly even
 * when all numbers in the array are negative.
 *
 * Approach:
 * 1. Initialize maxi = arr[0].
 * 2. Traverse the array from index 1 to n - 1 (since index 0 is already stored).
 * 3. Whenever arr[i] > maxi, update maxi = arr[i].
 * 4. Return maxi after the loop finishes.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of the array (single linear pass).
 * - Space: O(1), uses only a constant amount of extra variables.
 */

class Solution {
  public:
    int largest(vector<int> &arr) {
        int n = arr.size();
        int maxi = arr[0];
        for (int i = 0; i < n; i++) {
            if (arr[i] > maxi) {
                maxi = arr[i];
            }
        }
        return maxi;
    }
};