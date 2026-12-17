/*
 *
 * Intuition:
 * Scan sequentially from index 0 to n - 1 and return immediately on the first
 * match. Eliminates the recursion call stack while achieving the best possible
 * worst-case time and space complexity for a single query on an unsorted array.
 *
 * Approach:
 * 1. Store n = arr.size().
 * 2. Loop i from 0 to n - 1:
 *    - If arr[i] == x, return i immediately (guarantees first occurrence).
 * 3. If the loop finishes without finding x, return -1.
 *
 * Tip:
 * - C++ STL equivalent (same O(N) time, O(1) space):
 *   `auto it = find(arr.begin(), arr.end(), x);`
 *   `return (it != arr.end()) ? (int)(it - arr.begin()) : -1;`
 *
 * Complexity:
 * - Time:  O(N) worst/average case; O(1) best case (x is at index 0).
 * - Space: O(1), uses only constant extra variables.
 */
 
class Solution {
  public:
    int search(vector<int>& arr, int x) {
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            if (arr[i] == x) {
                return i;
            }
        }
        return -1;
    }
};