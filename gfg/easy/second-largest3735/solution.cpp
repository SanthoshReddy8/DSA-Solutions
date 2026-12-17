/*
 * Problem: Second Largest Element in Array
 *
 * Intuition:
 * We can find the second largest distinct element in a single pass by tracking
 * two variables: the largest seen so far and the second largest. Whenever we
 * discover a new largest element, the previous largest gets demoted to second
 * largest. Otherwise, if a value sits strictly between the two, it updates
 * the second largest.
 *
 * Approach:
 * 1. Initialize largest = INT_MIN and slargest = INT_MIN.
 * 2. Traverse each element arr[i] in the array:
 *    - If arr[i] > largest: shift slargest = largest, then update largest = arr[i].
 *    - Else if arr[i] > slargest and arr[i] != largest: update slargest = arr[i]
 *      (the != check ensures duplicates of the maximum are ignored).
 * 3. If slargest is still INT_MIN (no distinct second largest exists), return -1;
 *    otherwise return slargest.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of the array (single linear pass).
 * - Space: O(1), uses only a constant amount of extra variables.
 */

class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int n = arr.size();
        int largest = INT_MIN, slargest = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (arr[i] > largest) {
                slargest = largest;
                largest = arr[i];
            } else if (arr[i] > slargest && arr[i] != largest) {
                slargest = arr[i];
            }
        }
        return (slargest == INT_MIN) ? -1 : slargest;
    }
};