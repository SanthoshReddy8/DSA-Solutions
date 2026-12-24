# Find the Smallest Divisor Given a Threshold

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `nums` and an integer `threshold`, we will choose a positive integer `divisor`, divide all the array by it, and sum the division's result. Find the **smallest** `divisor` such that the result mentioned above is less than or equal to `threshold`.

Each result of the division is rounded to the nearest integer greater than or equal to that element. (For example: `7/3 = 3` and `10/2 = 5`).

The test cases are generated so that there will be an answer.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,5,9], threshold = 6
Output: 5
Explanation: We can get a sum to 17 (1+2+5+9) if the divisor is 1. 
If the divisor is 4 we can get a sum of 7 (1+1+2+3) and if the divisor is 5 the sum will be 5 (1+1+1+2). 

```

 **Example 2:** 

```
Input: nums = [44,22,33,11,1], threshold = 5
Output: 44

```

 

 **Constraints:** 

- `1 <= nums.length <= 5 * 104`
- `1 <= nums[i] <= 106`
- `nums.length <= threshold <= 106`

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 83.35%)  
**Memory:** 26.1 MB (beats 17.48%)  
**Submitted:** 2026-12-24T02:38:09.069Z  

```cpp
/*
INTUITION: Binary Search on Answers

We need to find the SMALLEST positive divisor such that
the sum of ceiling divisions is <= threshold.

Example: nums = [1,2,5,9], threshold = 6

Divisor = 2
Sum = 1 + 1 + 3 + 5 = 10 -> Impossible

Divisor = 4
Sum = 1 + 1 + 2 + 3 = 7 -> Impossible

Divisor = 5
Sum = 1 + 1 + 1 + 2 = 5 -> Possible

Answer = 5 (Smallest possible divisor).

STEP 1: CHECK IF AN ANSWER IS POSSIBLE

WHY if(n > threshold) return -1?

Every positive number, when divided by any positive
integer and rounded UP, contributes at least 1.

Therefore, the minimum possible sum is n.

Example: nums = [1,2,5,9], threshold = 3

Even with divisor = 100:
Sum = 1 + 1 + 1 + 1 = 4 > 3

No possible divisor exists. Return -1.

STEP 2: IDENTIFY THE SEARCH SPACE

low = 1
The smallest possible positive divisor.

high = Maximum element of the array.

WHY MAXIMUM ELEMENT?
When we divide every element by the maximum element
and round up, every result becomes 1.

Example: nums = [1,2,5,9], divisor = 9

ceil(1/9) = 1
ceil(2/9) = 1
ceil(5/9) = 1
ceil(9/9) = 1

Sum = 4 (Minimum possible sum).

Increasing the divisor further cannot reduce this sum.
Therefore, searching beyond max(nums) is unnecessary.

STEP 3: CALCULATE SUM USING CEILING DIVISION

Formula:
ceil(num / mid) = (num + mid - 1) / mid

Examples:
5 / 2 -> (5 + 2 - 1) / 2 = 3
9 / 4 -> (9 + 4 - 1) / 4 = 3
8 / 4 -> (8 + 4 - 1) / 4 = 2

We use this formula to avoid floating-point calculations.

STEP 4: APPLY BINARY SEARCH

KEY OBSERVATION:
As the divisor increases, the total sum either decreases
or remains the same.

Example: nums = [1,2,5,9], threshold = 6

Divisor:    1   2   3   4   5   6   7   8   9
Sum:       17  10   7   7   5   5   5   5   4
Possible:   F   F   F   F   T   T   T   T   T
                            ^
                          Answer

We need to find the FIRST TRUE.

CASE 1: total_sum <= threshold
- Current divisor is valid.
- But we want the smallest possible divisor.
- Try a smaller divisor.
- high = mid - 1.

CASE 2: total_sum > threshold
- Current divisor is too small.
- Increase the divisor to reduce the sum.
- low = mid + 1.

WHY <= AND NOT ==?
The sum might never equal the threshold exactly.

In the above example, the sum jumps from 7 to 5.
There is no divisor producing exactly 6.

DRY RUN: nums = [1,2,5,9], threshold = 6

Iteration 1:
low = 1, high = 9
mid = 5

Sum = 1 + 1 + 1 + 2 = 5
5 <= 6 -> Possible
high = 4

Iteration 2:
low = 1, high = 4
mid = 2

Sum = 1 + 1 + 3 + 5 = 10
10 > 6 -> Impossible
low = 3

Iteration 3:
low = 3, high = 4
mid = 3

Sum = 1 + 1 + 2 + 3 = 7
7 > 6 -> Impossible
low = 4

Iteration 4:
low = 4, high = 4
mid = 4

Sum = 1 + 1 + 2 + 3 = 7
7 > 6 -> Impossible
low = 5

low = 5, high = 4
Loop terminates.

Return low = 5.

WHY RETURN LOW?

Divisor:   1   2   3   4   5   6   7
Possible:  F   F   F   F   T   T   T
                       ^   ^
                     high low

high -> Last impossible divisor.
low  -> First possible divisor.

EDGE CASES:
threshold < n         -> Return -1.
threshold == n        -> Return maximum element.
threshold >= sum(nums)-> Return 1.

REMEMBER:
Minimum divisor -> 1.
Maximum divisor -> Maximum element.
Check feasibility -> Sum of ceiling divisions.
Possible -> Move LEFT to minimize.
Impossible -> Move RIGHT to reduce sum.
Finally -> Return low.

Time Complexity: O(N * log(M + 1))
N = Number of elements.
M = Maximum element.

Space Complexity: O(1)
*/

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();

        // Minimum possible sum is n
        if(n > threshold) return -1;

        int low = 1, high = *max_element(nums.begin(), nums.end());

        while(low <= high){
            int mid = low + (high - low) / 2;
            long long total_sum = 0;

            // Calculate sum using ceiling division
            for(int num : nums){
                total_sum += (1LL * num + mid - 1) / mid;
            }

            // Possible: try a smaller divisor
            if(total_sum <= threshold){
                high = mid - 1;
            }
            // Impossible: increase divisor to reduce sum
            else{
                low = mid + 1;
            }
        }

        return low;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/)