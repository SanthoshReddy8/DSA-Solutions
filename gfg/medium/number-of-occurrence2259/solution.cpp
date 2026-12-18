/*
 * Problem: Number of occurrence / Count Frequency in a Sorted Array (GFG)
 *
 * Intuition:
 * - Since the array is sorted, all occurrences of `target` appear consecutively.
 * - We can use two binary searches to find the boundaries of this block:
 *   1. Lower Bound (`findFirst`): first index where `arr[i] >= target`.
 *   2. Upper Bound (`findLast`):  first index where `arr[i] > target`.
 * - The count of `target` is simply the gap between these two indices:
 *   `last - first`.
 * - Bonus: if `target` doesn't exist in the array, both `findFirst` and
 *   `findLast` land on the exact same index, so `last - first` automatically
 *   returns `0` without needing an extra check!
 *
 * Approach:
 * 1. Find `first` using lower bound (`arr[mid] >= target`).
 * 2. Find `last` using upper bound (`arr[mid] > target`).
 * 3. Return `last - first`.
 *
 * Complexity:
 * - Time:  O(log n) [two standard binary searches]
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
  public:
    // Lower bound: returns the first index where arr[mid] >= target
    int findFirst(vector<int>& arr, int target) {
        int n = arr.size();
        int low = 0, high = n - 1, ans = n;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(arr[mid] >= target){
                ans = mid;       // Potential start; search left for an earlier occurrence
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }

    // Upper bound: returns the first index where arr[mid] > target
    int findLast(vector<int>& arr, int target) {
        int n = arr.size();
        int low = 0, high = n - 1, ans = n;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(arr[mid] > target){
                ans = mid;       // First element strictly greater than target
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }

    int countFreq(vector<int>& arr, int target) {
        int first = findFirst(arr, target);
        int last = findLast(arr, target);
        // If target is absent, first == last so this cleanly returns 0
        return last - first;
    }
};