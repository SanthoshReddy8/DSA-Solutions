/*
 * Problem: Largest Element in Array (GFG)
 *
 * Summary:
 * 1. Brute Force (Compare All Pairs)   -> Time: O(N^2)     | Space: O(1)
 * 2. Better (Sort & Pick Last)         -> Time: O(N log N) | Space: O(log N) stack (mutates input)
 * 3. Optimal (Single-Pass Running Max) -> Time: O(N)       | Space: O(1)           [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Compare Every Element Against All Others
 *
 * Intuition:
 * An element is the largest if no other element in the array is strictly greater
 * than it. Test each element against the entire array until we find one that
 * nothing beats. (Using strictly > handles duplicate maximums cleanly.)
 *
 * Approach:
 * 1. For each index i from 0 to n - 1, assume isLargest = true.
 * 2. Scan every index j from 0 to n - 1:
 *    - If arr[j] > arr[i], set isLargest = false and break early.
 * 3. If isLargest remains true after the inner loop, return arr[i].
 *
 * Complexity:
 * - Time:  O(N^2) in the worst case (nested loops comparing pairs).
 * - Space: O(1), uses only constant extra variables (does not mutate input).
 */
class Solution_Brute {
  public:
    int largest(vector<int> &arr) {
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            bool isLargest = true;
            for (int j = 0; j < n; j++) {
                if (arr[j] > arr[i]) {
                    isLargest = false;
                    break;
                }
            }
            if (isLargest) {
                return arr[i];
            }
        }
        return -1;
    }
};


/*
 * Approach 2 (Better): Sort and Return the Last Element
 *
 * Intuition:
 * Sorting the array in ascending order places the largest element at the very
 * end (index n - 1). Much faster than pairwise comparisons, though it does
 * extra unnecessary work sorting every other element and modifies the array.
 *
 * Approach:
 * 1. Sort arr in ascending order using std::sort.
 * 2. Return arr[n - 1].
 *
 * Note:
 * - Mutates the input array in-place; if preserving arr is required, sort a
 *   copy (which raises auxiliary space to O(N)).
 *
 * Complexity:
 * - Time:  O(N log N), dominated by std::sort (introsort).
 * - Space: O(log N) auxiliary space for the sorting recursion stack.
 */
class Solution_Better {
  public:
    int largest(vector<int> &arr) {
        int n = arr.size();
        sort(arr.begin(), arr.end());
        return arr[n - 1];
    }
};


/*
 * Approach 3 (Optimal / Active): Single-Pass Running Maximum (Your Original Solution)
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
 * Tips:
 * - Starting the loop at `int i = 1` skips comparing arr[0] with itself.
 * - C++ STL equivalent: `return *max_element(arr.begin(), arr.end());`
 *   (same O(N) time, O(1) space).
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
