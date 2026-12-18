/*
 * Problem: Search in Rotated Sorted Array (LeetCode 33)
 *
 * Intuition:
 * - Even though the array is rotated at some pivot, at every step of binary search,
 *   AT LEAST ONE half (`[low..mid]` or `[mid..high]`) is guaranteed to be completely sorted.
 * - We can identify which half is sorted by comparing `nums[low]` with `nums[mid]`.
 * - Once we know the sorted half, we can reliably check if `target` lies inside
 *   that sorted range. If it does, we discard the other half; if not, we search
 *   the other half.
 *
 * Approach:
 * 1. Initialize `low = 0`, `high = n - 1`.
 * 2. Compute `mid = low + (high - low) / 2`. If `nums[mid] == target`, return `mid`.
 * 3. Check if the left half is sorted (`nums[low] <= nums[mid]`):
 *    - If `target` is within `[nums[low], nums[mid])`, search left (`high = mid - 1`).
 *    - Otherwise, search right (`low = mid + 1`).
 * 4. Else, the right half must be sorted (`[mid..high]`):
 *    - If `target` is within `(nums[mid], nums[high]]`, search right (`low = mid + 1`).
 *    - Otherwise, search left (`high = mid - 1`).
 * 5. If the loop ends without finding `target`, return `-1`.
 *
 * Complexity:
 * - Time:  O(log n) [halves the search space on every iteration]
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] == target){
                return mid;
            }

            // Case 1: Left half [low..mid] is sorted
            if(nums[low] <= nums[mid]){
                // Target lies inside the sorted left half
                if(nums[low] <= target && target < nums[mid]){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                }
            }
            // Case 2: Right half [mid..high] is sorted
            else{
                // Target lies inside the sorted right half
                if(nums[mid] < target && target <= nums[high]){
                    low = mid + 1;
                }
                else{
                    high = mid - 1;
                }
            }
        }
        return -1;
    }
};