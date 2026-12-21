# Sqrt(x)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a non-negative integer `x`, return *the square root of* `x` *rounded down to the nearest integer*. The returned integer should be **non-negative** as well.

You **must not use** any built-in exponent function or operator.

- For example, do not use `pow(x, 0.5)` in c++ or `x ** 0.5` in python.

 

Original
C++
 **Example 1:** 

```
Input: x = 4
Output: 2
Explanation: The square root of 4 is 2, so we return 2.

```

 **Example 2:** 

```
Input: x = 8
Output: 2
Explanation: The square root of 8 is 2.82842..., and since we round it down to the nearest integer, 2 is returned.

```

 

 **Constraints:** 

- `0 <= x <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 23.11%)  
**Memory:** 8.4 MB (beats 66.29%)  
**Submitted:** 2026-12-21T13:43:30.908Z  

```cpp
/*
INTUITION: Binary Search on Answers

We need to find the floor value of the square root of x.

Example:
sqrt(8)  = 2.828 -> Return 2
sqrt(16) = 4     -> Return 4
sqrt(27) = 5.196 -> Return 5

Instead of directly finding the square root, reframe
the problem:

Find the LARGEST integer such that mid * mid <= x.

KEY OBSERVATION:
As we increase a positive number, its square also increases.

Example: x = 27

Number:     1   2   3   4   5   6   7   8
Square:     1   4   9  16  25  36  49  64
Possible:   T   T   T   T   T   F   F   F
                            ^
                          Answer

We need to find the LAST TRUE in this pattern.

Since the condition follows a monotonic pattern
(True -> False), we can apply binary search.

SEARCH SPACE:
low = 1 -> Smallest positive candidate.
high = x -> Maximum possible candidate.

CASE 1: mid * mid <= x
- mid is a possible answer.
- But there might be a larger valid answer.
- Move RIGHT to maximize the answer.
- low = mid + 1.

CASE 2: mid * mid > x
- mid is too large.
- All elements greater than mid will also be invalid.
- Move LEFT.
- high = mid - 1.

WHY NOT RETURN MID WHEN mid * mid <= x?
Because we need the largest possible valid integer,
not just any valid integer.

WHY RETURN HIGH INSTEAD OF LOW?

Throughout binary search:
- All candidates smaller than low are valid.
- All candidates greater than high are invalid.

When the loop terminates, low = high + 1.

high -> Last valid integer.
low  -> First invalid integer.

Example: x = 27

Number:    1  2  3  4  5  6  7
Possible:  T  T  T  T  T  F  F
                       ^  ^
                     high low

Therefore, return high.

DRY RUN 1: x = 8

low = 1, high = 8
mid = 4 -> 16 > 8 -> high = 3

low = 1, high = 3
mid = 2 -> 4 <= 8 -> low = 3

low = 3, high = 3
mid = 3 -> 9 > 8 -> high = 2

low = 3, high = 2
Loop terminates.

Return high = 2.

DRY RUN 2: x = 16

low = 1, high = 16
mid = 8 -> 64 > 16 -> high = 7

low = 1, high = 7
mid = 4 -> 16 <= 16 -> low = 5

low = 5, high = 7
mid = 6 -> 36 > 16 -> high = 5

low = 5, high = 5
mid = 5 -> 25 > 16 -> high = 4

Return high = 4.

WHY USE long long?
For large values of x, mid * mid may exceed the
maximum value of an integer and cause overflow.

Also use low + (high - low) / 2 to prevent overflow
while calculating mid.

EDGE CASES:
x = 0          -> 0 (Loop never executes)
x = 1          -> 1
x = 2          -> 1
x = 8          -> 2
x = 25         -> 5
x = 2147483647 -> 46340

REMEMBER:
Valid answer   -> Move RIGHT to maximize.
Invalid answer -> Move LEFT to reduce.
Finally        -> Return high (Last valid answer).

Time Complexity: O(log X)
Space Complexity: O(1)
*/

class Solution {
public:
    int mySqrt(int x) {
        int low = 1, high = x;

        while(low <= high){
            long long mid = low + (high - low) / 2;

            // Valid answer, try finding a larger one
            if(mid * mid <= x){
                low = mid + 1;
            }

            // Invalid answer, search smaller values
            else{
                high = mid - 1;
            }
        }

        return high;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sqrtx/)