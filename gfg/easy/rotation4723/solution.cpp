/*
INTUITION: Number of Rotations = Index of Minimum Element

In a sorted array with distinct elements, the minimum
element is initially present at index 0.

Every right rotation shifts the minimum element one
position towards the right (wrapping around).

Example:
0 rotations: [1,2,3,4,5] -> Minimum at index 0
1 rotation:  [5,1,2,3,4] -> Minimum at index 1
2 rotations: [4,5,1,2,3] -> Minimum at index 2
3 rotations: [3,4,5,1,2] -> Minimum at index 3
4 rotations: [2,3,4,5,1] -> Minimum at index 4

Therefore, finding the number of right rotations is
equivalent to finding the index of the minimum element.
After N rotations, the original array is restored.

KEY OBSERVATION:
At least one half of a rotated sorted array is always sorted.
The minimum of a sorted half is its first element.

Maintain two variables:
ans   -> Smallest element found so far.
index -> Index of that smallest element.

OPTIMIZATION: arr[low] <= arr[high]
- The entire remaining search space is sorted.
- Its minimum must be arr[low].
- Update ans and index if needed, then break.
- No need to search further.

CASE 1: arr[low] <= arr[mid]
- Left half is sorted.
- Its minimum is arr[low].
- Update ans and index if a smaller element is found.
- Eliminate left half -> low = mid + 1.

CASE 2: arr[low] > arr[mid]
- Right half is sorted.
- Its minimum is arr[mid].
- Update ans and index if a smaller element is found.
- Eliminate right half -> high = mid - 1.

DRY RUN 1: arr = [3,4,5,1,2]

low = 0, high = 4, mid = 2
3 <= 5 -> Left half sorted [3,4,5]
ans = 3, index = 0
low = 3

low = 3, high = 4
1 <= 2 -> Remaining array is sorted [1,2]
ans = 1, index = 3
Break.

Return 3 -> Array was rotated 3 times.

DRY RUN 2: arr = [4,5,1,2,3]

low = 0, high = 4, mid = 2
4 > 1 -> Right half sorted [1,2,3]
ans = 1, index = 2
high = 1

low = 0, high = 1
4 <= 5 -> Remaining array is sorted [4,5]
4 > ans, so no update.
Break.

Return 2 -> Array was rotated 2 times.

WHY NOT DIRECTLY RETURN LOW WHEN ARRAY IS SORTED?
Because we may have already found a smaller element
in a previously eliminated half (see Dry Run 2).

EDGE CASES:
[1,2,3,4,5] -> 0 (Already sorted)
[2,3,4,5,1] -> 4 (Minimum at last index)
[7]         -> 0 (Single element)

REMEMBER:
Identify sorted half -> Store its minimum AND index ->
Eliminate sorted half -> Return index.

Time Complexity: O(log N)
Space Complexity: O(1)
*/

class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        int n = arr.size();
        if(n == 0) return -1;

        int low = 0, high = n-1;
        int ans = arr[0], index = 0;

        while(low <= high){
            int mid = low + (high - low)/2;

            // Optimization: Entire search space is sorted
            if(arr[low] <= arr[high]){
                if(arr[low] < ans){
                    index = low;
                    ans = arr[low];
                }
                break;
            }

            // Left half is sorted
            if(arr[low] <= arr[mid]){
                if(arr[low] < ans){
                    index = low;
                    ans = arr[low];
                }
                low = mid + 1;
            }

            // Right half is sorted
            else{
                if(arr[mid] < ans){
                    index = mid;
                    ans = arr[mid];
                }
                high = mid - 1;
            }
        }
        return index;
    }
};