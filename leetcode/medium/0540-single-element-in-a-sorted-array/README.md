# Single Element in a Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return *the single element that appears only once*.

Your solution must run in `O(log n)` time and `O(1)` space.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,2,3,3,4,4,8,8]
Output: 2

```

 **Example 2:** 

```
Input: nums = [3,3,7,7,10,11,11]
Output: 10

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `0 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 26.1 MB (beats 82.09%)  
**Submitted:** 2026-12-21T12:39:03.322Z  

```cpp
/*
INTUITION: Binary Search on the Pairing Pattern

Since the array is sorted, duplicate elements appear together.
Every element appears exactly twice except one.

KEY OBSERVATION:
Before the single element:
    Pairs follow (even, odd) index pattern.

After the single element:
    Pairs follow (odd, even) index pattern.

Example:
Index:  0  1  2  3  4  5  6  7  8
Array: [1, 1, 2, 2, 3, 4, 4, 5, 5]
        ----  ----  ^  ----  ----
        (E,O) (E,O) |  (O,E) (O,E)
                  Single

The single element shifts the pairing pattern by one position.
We use binary search to find where this pattern breaks.

CASE 1: mid is EVEN
- Its expected partner is mid + 1.
- If nums[mid] == nums[mid + 1]:
    Pattern is correct, single element lies on the RIGHT.
    low = mid + 2 (skip the complete pair).
- Otherwise:
    Pattern is broken, single element lies on the LEFT
    or mid itself could be the answer.
    high = mid.

CASE 2: mid is ODD
- Its expected partner is mid - 1.
- If nums[mid] == nums[mid - 1]:
    Pattern is correct, single element lies on the RIGHT.
    low = mid + 1 (skip the complete pair).
- Otherwise:
    Pattern is broken, single element lies on the LEFT.
    high = mid (safely retains the answer).

DRY RUN 1: nums = [1,1,3,4,4,5,5]

low = 0, high = 6
mid = 3 (odd)  -> 4 != 3 -> high = 3
mid = 1 (odd)  -> 1 == 1 -> low = 2
mid = 2 (even) -> 3 != 4 -> high = 2

low == high -> return nums[2] = 3

DRY RUN 2: nums = [1,1,2,2,3,3,7,8,8]

low = 0, high = 8
mid = 4 (even) -> 3 == 3 -> low = 6
mid = 7 (odd)  -> 8 != 7 -> high = 7
mid = 6 (even) -> 7 != 8 -> high = 6

low == high -> return nums[6] = 7

EDGE CASES:
[1,2,2,3,3] -> 1 (first element)
[1,1,2,2,3] -> 3 (last element)
[7]         -> 7 (only element)

REMEMBER:
Even index -> Check RIGHT neighbour.
Odd index  -> Check LEFT neighbour.

Pattern maintained -> Move RIGHT.
Pattern broken     -> Move LEFT (keep mid).

The single element always occurs at an EVEN index
because all elements before it form complete pairs.

Time Complexity: O(log N)
Space Complexity: O(1)
*/

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n-1;

        while(low < high){
            int mid = low + (high-low)/2;

            if(mid % 2 == 0){
                if(nums[mid] == nums[mid+1]){
                    low = mid + 2;
                }
                else{
                    high = mid;
                }
            }
            else{
                if(nums[mid] == nums[mid-1]){
                    low = mid + 1;
                }
                else{
                    high = mid;
                }
            }
        }
        return nums[low];
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-element-in-a-sorted-array/)