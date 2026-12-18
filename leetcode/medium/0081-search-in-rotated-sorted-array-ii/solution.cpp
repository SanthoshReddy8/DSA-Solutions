/*
 * Problem: Search in Rotated Sorted Array II (LeetCode 81)
 *
 * Intuition:
 * - Same core idea as "Search in Rotated Sorted Array I": at every step, at
 *   least one half ([low..mid] or [mid..high]) is sorted.
 * - The ONLY complication is DUPLICATES: when `nums[low] == nums[mid] == nums[high]`,
 *   we cannot tell which half is sorted (e.g., [3, 1, 3, 3, 3] vs [3, 3, 3, 1, 3]).
 * - Since we already checked that `nums[mid] != target`, neither `nums[low]` nor
 *   `nums[high]` can be the target either. So we safely shrink both ends inward
 *   by 1 (`low++`, `high--`) and continue until the ambiguity is gone.
 *
 * Approach:
 * 1. Initialize `low = 0`, `high = n - 1`.
 * 2. Compute `mid = low + (high - low) / 2`. If `nums[mid] == target`, return true.
 * 3. Handle the duplicate ambiguity:
 *    - If `nums[low] == nums[mid] && nums[mid] == nums[high]`, do `low++`, `high--`,
 *      and `continue`.
 * 4. Otherwise, at least one half is definitely sorted:
 *    - If left half `[low..mid]` is sorted (`nums[low] <= nums[mid]`):
 *      - If `target` is in `[nums[low], nums[mid])`, search left (`high = mid - 1`).
 *      - Else search right (`low = mid + 1`).
 *    - Else right half `[mid..high]` is sorted:
 *      - If `target` is in `(nums[mid], nums[high]]`, search right (`low = mid + 1`).
 *      - Else search left (`high = mid - 1`).
 * 5. If loop ends, return false.
 *
 * Complexity:
 * - Time:  O(log n) average case; O(n) worst case (when almost all elements
 *          are duplicates and we shrink by 1 on each step).
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] == target){
                return true;
            }

            // Ambiguous case due to duplicates: safely trim both ends
            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                low++;
                high--;
                continue;
            }

            // Case 1: Left half [low..mid] is sorted
            if(nums[low] <= nums[mid]){
                if(nums[low] <= target && target < nums[mid]){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                }
            }
            // Case 2: Right half [mid..high] is sorted
            else{
                if(nums[mid] < target && target <= nums[high]){
                    low = mid + 1;
                }
                else{
                    high = mid - 1;
                }
            }
        }
        return false;
    }
};