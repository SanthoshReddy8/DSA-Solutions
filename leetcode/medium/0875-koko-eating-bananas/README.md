# Koko Eating Bananas

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Koko loves to eat bananas. There are `n` piles of bananas, the `ith` pile has `piles[i]` bananas. The guards have gone and will come back in `h` hours.

Koko can decide her bananas-per-hour eating speed of `k`. Each hour, she chooses some pile of bananas and eats `k` bananas from that pile. If the pile has less than `k` bananas, she eats all of them instead and will not eat any more bananas during this hour.

Koko likes to eat slowly but still wants to finish eating all the bananas before the guards return.

Return the **minimum** integer `k` such that she can eat all the bananas **within** `h` hours.

 

Original
C++
 **Example 1:** 

 **Input:** piles = [3,6,7,11], h = 8

 **Output:** 4

 **Explanation:** 

At a speed of 4 bananas per hour, Koko takes 1, 2, 2, and 3 hours to finish the respective piles, totaling 8 hours.

 **Example 2:** 

 **Input:** piles = [30,11,23,4,20], h = 5

 **Output:** 30

 **Explanation:** 

Koko must finish each pile in exactly 1 hour, so her minimum eating speed must be 30 bananas per hour.

 **Example 3:** 

 **Input:** piles = [30,11,23,4,20], h = 6

 **Output:** 23

 **Explanation:** 

At a speed of 23 bananas per hour, Koko takes 2 hours for the first pile and 1 hour for each remaining pile, totaling 6 hours.

 

 **Constraints:** 

- `1 <= piles.length <= 104`
- `piles.length <= h <= 109`
- `1 <= piles[i] <= 109`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 96.70%)  
**Memory:** 22.9 MB (beats 50.29%)  
**Submitted:** 2026-12-24T02:36:52.857Z  

```cpp
/*
INTUITION: Binary Search on Answers

Instead of trying every possible eating speed from 1
to the maximum pile size, use binary search to find
the MINIMUM speed that allows us to finish within h hours.

IMPORTANT CONDITIONS:
- Only one pile can be eaten from during an hour.
- If a pile finishes early, the remaining time in that
  hour cannot be used to eat from another pile.
- Each pile's eating time must be rounded UP separately.

STEP 1: IDENTIFY THE SEARCH SPACE

Example: piles = [3,6,7,11], h = 8

low = 1
Minimum possible positive eating speed.

high = Maximum element = 11
At this speed, every pile can be finished in one hour.

Since the problem guarantees h >= number of piles,
this speed is always sufficient.

Search space = [1,11]

STEP 2: CHECK WHETHER A SPEED IS POSSIBLE

Assume mid is the eating speed.

Hours required for each pile = ceil(pile / mid).

Example: pile = 11, speed = 4

Hour 1 -> Eat 4 bananas, remaining = 7
Hour 2 -> Eat 4 bananas, remaining = 3
Hour 3 -> Eat 3 bananas, remaining = 0

Total hours = 3, not 2.

WHY (pile + mid - 1) / mid?

Integer division automatically rounds DOWN.
But we need to round UP because even one remaining
banana requires an additional hour.

Formula for positive integers:
ceil(a / b) = (a + b - 1) / b

Examples:
11 / 4 -> (11 + 4 - 1) / 4 = 14 / 4 = 3
 8 / 4 -> (8  + 4 - 1) / 4 = 11 / 4 = 2
 3 / 4 -> (3  + 4 - 1) / 4 =  6 / 4 = 1

This avoids floating-point calculations.

WHY NOT ADD ALL BANANAS AND DIVIDE BY SPEED?

Example: piles = [5,3], speed = 4

Incorrect:
ceil((5 + 3) / 4) = 2 hours.

Correct:
ceil(5 / 4) + ceil(3 / 4) = 2 + 1 = 3 hours.

Because we cannot eat from two different piles
during the same hour.

STEP 3: APPLY BINARY SEARCH

KEY OBSERVATION:
As eating speed increases, the total hours required
either decrease or remain the same.

Example: piles = [3,6,7,11], h = 8

Speed:      1   2   3   4   5   6   7
Hours:     27  15  10   8   8   6   5
Possible:   F   F   F   T   T   T   T
                        ^
                      Answer

We need to find the FIRST TRUE.

CASE 1: total_hours <= h
- Current speed is sufficient.
- But we want the minimum possible speed.
- Try eating slower.
- high = mid - 1.

CASE 2: total_hours > h
- Current speed is too slow.
- We need to increase the eating speed.
- low = mid + 1.

DRY RUN: piles = [3,6,7,11], h = 8

Iteration 1:
low = 1, high = 11
mid = 6

Hours = 1 + 1 + 2 + 2 = 6

6 <= 8 -> Possible.
Try a smaller speed.
high = 5

Iteration 2:
low = 1, high = 5
mid = 3

Hours = 1 + 2 + 3 + 4 = 10

10 > 8 -> Impossible.
Increase speed.
low = 4

Iteration 3:
low = 4, high = 5
mid = 4

Hours = 1 + 2 + 2 + 3 = 8

8 <= 8 -> Possible.
Try a smaller speed.
high = 3

low = 4, high = 3
Loop terminates.

Return low = 4.

WHY RETURN LOW?

Speed:      1   2   3   4   5   6
Possible:   F   F   F   T   T   T
                    ^   ^
                  high low

high -> Last impossible speed.
low  -> First possible speed.

Since we need the minimum possible speed, return low.

WHY long long FOR total_hours?
For large piles and small eating speeds, the total
number of hours may exceed the integer limit.

EDGE CASES:
piles = [3,6,7,11], h = 4  -> 11
piles = [3,6,7,11], h = 27 -> 1
piles = [10], h = 3         -> 4
piles = [1,1,1], h = 3      -> 1

REMEMBER:
Minimum speed -> 1.
Maximum speed -> Maximum pile.
Check feasibility -> Sum of ceiling divisions.
Possible -> Move LEFT to minimize.
Impossible -> Move RIGHT to increase speed.
Finally -> Return low.

Time Complexity: O(N * log(M + 1))
N = Number of piles.
M = Maximum pile size.

Space Complexity: O(1)
*/

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while(low <= high){
            int mid = low + (high - low) / 2;
            long long total_hours = 0;

            // Calculate hours required at current speed
            for(int pile : piles){
                total_hours += (1LL * pile + mid - 1) / mid;
            }

            // Possible: try eating slower
            if(total_hours <= h){
                high = mid - 1;
            }
            // Impossible: increase eating speed
            else{
                low = mid + 1;
            }
        }

        return low;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/koko-eating-bananas/)