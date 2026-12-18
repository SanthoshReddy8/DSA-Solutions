/*
 * Problem: Find Minimum in Rotated Sorted Array (LeetCode 153)
 *
 * Intuition:
 * - At every step of binary search, at least ONE half (`[low..mid]` or
 *   `[mid..high]`) is guaranteed to be completely sorted.
 * - The smallest element in a sorted half is always its leftmost element:
 *   - If left half `[low..mid]` is sorted, its minimum is `nums[low]`.
 *   - If right half `[mid..high]` is sorted, its minimum is `nums[mid]`.
 * - So we record that sorted half's minimum into `ans`, then completely
 *   discard that sorted half and search the other half for an even smaller value.
 *
 * Approach:
 * 1. Initialize `low = 0`, `high = n - 1`, `ans = INT_MAX`.
 * 2. Compute `mid = low + (high - low) / 2`.
 * 3. If left half `[low..mid]` is sorted (`nums[low] <= nums[mid]`):
 *    - Update `ans = min(ans, nums[low])`.
 *    - Discard left half: `low = mid + 1`.
 * 4. Else right half `[mid..high]` is sorted:
 *    - Update `ans = min(ans, nums[mid])`.
 *    - Discard right half: `high = mid - 1`.
 * 5. Return `ans`.
 *
 * Complexity:
 * - Time:  O(log n) [halves the search space on every iteration]
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n - 1, ans = INT_MAX;

        while(low <= high){
            int mid = low + (high - low) / 2;

            // Case 1: Left half [low..mid] is sorted
            if(nums[low] <= nums[mid]){
                ans = min(ans, nums[low]); // Smallest in left half is nums[low]
                low = mid + 1;             // Discard left half and search right
            }
            // Case 2: Right half [mid..high] is sorted
            else{
                ans = min(ans, nums[mid]); // Smallest in right half is nums[mid]
                high = mid - 1;            // Discard right half and search left
            }
        }
        return ans;
    }
};