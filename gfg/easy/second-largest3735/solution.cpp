/*
 * Problem: Second Largest Element in Array (GFG)
 *
 * Summary:
 * 1. Brute Force (Sort & Scan Backward) -> Time: O(N log N) | Space: O(log N) stack (mutates input)
 * 2. Better (Two-Pass Linear Scan)      -> Time: O(N)       | Space: O(1)           (2 passes)
 * 3. Optimal (Single-Pass Tracking)     -> Time: O(N)       | Space: O(1)           [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Sort & Scan Backward
 *
 * Intuition:
 * Sorting the array in ascending order places the largest element at the end
 * (arr[n - 1]). Because duplicates of the maximum can occupy the last several
 * slots, walk backward from n - 2 until finding the first value strictly
 * smaller than the largest.
 *
 * Approach:
 * 1. If n < 2, no second largest element exists, so return -1.
 * 2. Sort arr in ascending order using std::sort.
 * 3. Store largest = arr[n - 1].
 * 4. Scan i from n - 2 down to 0:
 *    - The first time arr[i] != largest, return arr[i].
 * 5. If every element equals largest, return -1.
 *
 * Note:
 * - Mutates the input array in-place; sorting a copy avoids mutation but
 *   increases auxiliary space to O(N).
 *
 * Complexity:
 * - Time:  O(N log N), dominated by std::sort (plus up to O(N) backward scan).
 * - Space: O(log N) auxiliary space for the sorting recursion stack.
 */
class Solution_Brute {
  public:
    int getSecondLargest(vector<int> &arr) {
        int n = arr.size();
        if (n < 2) return -1;

        sort(arr.begin(), arr.end());
        int largest = arr[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] != largest) {
                return arr[i];
            }
        }
        return -1;
    }
};


/*
 * Approach 2 (Better): Two-Pass Linear Scan
 *
 * Intuition:
 * Sorting does unnecessary work ordering every element when we only need the
 * top two distinct values. Use one pass to find the exact maximum, then a
 * second pass to find the maximum among all elements not equal to it.
 *
 * Approach:
 * 1. If n < 2, return -1.
 * 2. First pass: find largest by scanning arr[1 .. n - 1] against arr[0].
 * 3. Initialize long long slargest = LLONG_MIN (avoids sentinel collisions if
 *    INT_MIN ever appears in the input).
 * 4. Second pass: for each arr[i], if arr[i] != largest and arr[i] > slargest,
 *    update slargest = arr[i].
 * 5. If slargest is still LLONG_MIN, return -1; otherwise return (int)slargest.
 *
 * Complexity:
 * - Time:  O(N), two separate linear passes over the array (2N iterations).
 * - Space: O(1), uses only a constant number of extra variables.
 */
class Solution_Better {
  public:
    int getSecondLargest(vector<int> &arr) {
        int n = arr.size();
        if (n < 2) return -1;

        int largest = arr[0];
        for (int i = 1; i < n; i++) {
            if (arr[i] > largest) {
                largest = arr[i];
            }
        }

        long long slargest = LLONG_MIN;
        for (int i = 0; i < n; i++) {
            if (arr[i] != largest && arr[i] > slargest) {
                slargest = arr[i];
            }
        }

        return (slargest == LLONG_MIN) ? -1 : (int)slargest;
    }
};


/*
 * Approach 3 (Optimal / Active): Single-Pass Tracking (Your Original Solution)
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
 * Tip:
 * - INT_MIN works safely under GFG's positive-value constraints; for arbitrary
 *   32-bit integers that may include INT_MIN, use long long with LLONG_MIN or a
 *   separate boolean flag.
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
