/*
INTUITION: Binary Search on a Rotated Sorted Array

A rotated sorted array with distinct elements has at most
one point where the increasing order breaks.

Example:
Original: [0,1,2,3,4,5,6,7]
Rotated:  [6,7,0,1,2,3,4,5]
              ^
           Minimum

KEY OBSERVATION:
At least one half of the array will always be sorted.
The minimum element of a sorted half is its FIRST element.

So, instead of searching inside the sorted half:
1. Identify which half is sorted.
2. Store its minimum in ans.
3. Eliminate that half and search the remaining half.

CASE 1: nums[low] <= nums[mid]
- Left half [low..mid] is sorted.
- Its minimum is nums[low].
- Update ans = min(ans, nums[low]).
- Search right -> low = mid + 1.

CASE 2: nums[low] > nums[mid]
- Left half is unsorted, so right half must be sorted.
- Its minimum is nums[mid].
- Update ans = min(ans, nums[mid]).
- Search left -> high = mid - 1.

WHY CAN WE DISCARD MID?
Because we have already considered the minimum of the
entire sorted half before eliminating it.

DRY RUN 1: nums = [6,7,0,1,2,3,4,5]

low = 0, high = 7, mid = 3
6 > 1 -> Right sorted [1,2,3,4,5]
ans = 1, high = 2

low = 0, high = 2, mid = 1
6 <= 7 -> Left sorted [6,7]
ans = min(1,6) = 1, low = 2

low = 2, high = 2, mid = 2
0 <= 0 -> Left sorted [0]
ans = min(1,0) = 0, low = 3

low > high -> return 0

DRY RUN 2: nums = [4,5,6,7,0,1,2]

mid = 3 -> Left sorted  -> ans = 4, low = 4
mid = 5 -> Left sorted  -> ans = 0, low = 6
mid = 6 -> Left sorted  -> ans = 0, low = 7

Return 0.

EDGE CASES:
[1,2,3,4,5] -> 1 (Already sorted)
[2,3,4,5,1] -> 1 (Minimum at last)
[7]         -> 7 (Single element)

REMEMBER:
Identify sorted half -> Pick its first element ->
Update answer -> Eliminate sorted half.

Time Complexity: O(log N)
Space Complexity: O(1)
*/

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n - 1, ans = INT_MAX;

        while(low <= high){
            int mid = low + (high - low) / 2;

            // Left half is sorted
            if(nums[low] <= nums[mid]){
                ans = min(ans, nums[low]);
                low = mid + 1;
            }
            // Right half is sorted
            else{
                ans = min(ans, nums[mid]);
                high = mid - 1;
            }
        }
        return ans;
    }
};