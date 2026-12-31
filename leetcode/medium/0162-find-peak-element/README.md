# Find Peak Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A peak element is an element that is strictly greater than its neighbors.

Given a **0-indexed** integer array `nums`, find a peak element, and return its index. If the array contains multiple peaks, return the index to **any of the peaks**.

You may imagine that `nums[-1] = nums[n] = -∞`. In other words, an element is always considered to be strictly greater than a neighbor that is outside the array.

You must write an algorithm that runs in `O(log n)` time.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3,1]
Output: 2
Explanation: 3 is a peak element and your function should return the index number 2.
```

 **Example 2:** 

```
Input: nums = [1,2,1,3,5,6,4]
Output: 5
Explanation: Your function can return either index number 1 where the peak element is 2, or index number 5 where the peak element is 6.
```

 

 **Constraints:** 

- `1 <= nums.length <= 1000`
- `-231 <= nums[i] <= 231 - 1`
- `nums[i] != nums[i + 1]` for all valid `i`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 12.3 MB (beats 99.88%)  
**Submitted:** 2026-12-31T06:02:50.045Z  

```cpp
/*
INTUITION: Binary Search on the Slope

Imagine the array as a range of mountains.
Our goal is to find ANY peak, not necessarily the highest peak.

A peak is an element greater than both its neighbours.
Assume elements outside the array are -infinity.
The problem guarantees that adjacent elements are unequal.

KEY OBSERVATION:
Instead of checking whether mid is a peak, check the direction
in which we are moving uphill.

Case 1: nums[mid] < nums[mid + 1]
        We are on an increasing slope.
        A peak must exist on the right side because either:
        - The array keeps increasing until the last element.
        - It eventually decreases, forming a peak.
        So, low = mid + 1.

Case 2: nums[mid] > nums[mid + 1]
        We are on a decreasing slope.
        A peak must exist on the left side, including mid.
        Mid itself could be the peak, so we cannot discard it.
        So, high = mid (NOT mid - 1).

WHY while(low < high)?
- We keep shrinking the search space until one element remains.
- That remaining element is guaranteed to be a peak.
- It also ensures mid + 1 is always within bounds.

EXAMPLE 1: nums = [1, 2, 3, 1]

low = 0, high = 3
mid = 1 -> 2 < 3 -> increasing -> low = 2

low = 2, high = 3
mid = 2 -> 3 > 1 -> decreasing -> high = 2

low == high -> return 2 (peak value = 3)

EXAMPLE 2: nums = [1, 9, 2, 4, 3]

mid = 2 -> 2 < 4 -> low = 3
mid = 3 -> 4 > 3 -> high = 3

Return index 3 (value = 4).
Even though 9 is greater, 4 is also a valid peak.

EDGE CASES:
[1, 2, 3, 4] -> return 3 (last element)
[4, 3, 2, 1] -> return 0 (first element)
[7]          -> return 0 (only element)

REMEMBER:
Go uphill, and you will eventually find a peak.
Increasing -> discard mid.
Decreasing -> keep mid.

Time Complexity: O(log N)
Space Complexity: O(1)
*/

class Solution {
public:
    int findPeakElement(vector<int>& arr) {
        int n = arr.size();

        if(n == 1) return 0;

        if(arr[0] > arr[1]) return 0;
        if(arr[n-1] > arr[n-2]) return n-1;

        int low = 1, high = n-2;

        while(low <= high) {
            int mid = low + (high-low)/2;

            if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]) {
                return mid;
            }
            else if(arr[mid] > arr[mid-1]) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-peak-element/)