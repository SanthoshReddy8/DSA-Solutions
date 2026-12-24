# Minimum Number of Days to Make m Bouquets

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `bloomDay`, an integer `m` and an integer `k`.

You want to make `m` bouquets. To make a bouquet, you need to use `k` **adjacent flowers** from the garden.

The garden consists of `n` flowers, the `ith` flower will bloom in the `bloomDay[i]` and then can be used in **exactly one** bouquet.

Return the **minimum** number of days you need to wait to be able to make m bouquets from the garden. If it is impossible to make m bouquets return -1.

 

Original
C++
 **Example 1:** 

```
Input: bloomDay = [1,10,3,10,2], m = 3, k = 1
Output: 3
Explanation: Let us see what happened in the first three days. x means flower bloomed and _ means flower did not bloom in the garden.
We need 3 bouquets each should contain 1 flower.
After day 1: [x, _, _, _, _] // we can only make one bouquet.
After day 2: [x, _, _, _, x] // we can only make two bouquets.
After day 3: [x, _, x, _, x] // we can make 3 bouquets. The answer is 3.

```

 **Example 2:** 

```
Input: bloomDay = [1,10,3,10,2], m = 3, k = 2
Output: -1
Explanation: We need 3 bouquets each has 2 flowers, that means we need 6 flowers. We only have 5 flowers so it is impossible to get the needed bouquets and we return -1.

```

 **Example 3:** 

```
Input: bloomDay = [7,7,7,7,12,7,7], m = 2, k = 3
Output: 12
Explanation: We need 2 bouquets each should have 3 flowers.
Here is the garden after the 7 and 12 days:
After day 7: [x, x, x, x, _, x, x]
We can make one bouquet of the first three flowers that bloomed. We cannot make another bouquet from the last three flowers that bloomed because they are not adjacent.
After day 12: [x, x, x, x, x, x, x]
It is obvious that we can make two bouquets in different ways.

```

 

 **Constraints:** 

- `bloomDay.length == n`
- `1 <= n <= 105`
- `1 <= bloomDay[i] <= 109`
- `1 <= m <= 106`
- `1 <= k <= n`

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 74.12%)  
**Memory:** 70.7 MB (beats 12.79%)  
**Submitted:** 2026-12-24T02:35:34.003Z  

```cpp
/*
INTUITION: Binary Search on Answers + Greedy

Instead of checking every possible day, use binary search
to find the FIRST day on which we can make m bouquets.

IMPORTANT CONDITIONS:
- Each bouquet requires k ADJACENT flowers.
- A flower can only be used once.
- A flower that blooms on day d remains available afterward.
- We cannot sort the array because adjacency matters.

STEP 1: CHECK IF THE ANSWER IS POSSIBLE

Total flowers required = m * k.

If m * k > n, return -1 because even after all flowers
bloom, we cannot make enough bouquets.

WHY 1LL * m * k?
To prevent integer overflow during multiplication.

STEP 2: IDENTIFY THE SEARCH SPACE

low  = Minimum element (earliest blooming day).
high = Maximum element (all flowers have bloomed).

STEP 3: CHECK WHETHER A DAY IS POSSIBLE

Assume mid is the current day.

If bloomDay[i] <= mid:
- The flower has bloomed.
- Increment the consecutive flower count.
- If flowers == k, form a bouquet and reset flowers to 0.

If bloomDay[i] > mid:
- The flower has not bloomed.
- Reset flowers to 0 because adjacency is broken.

WHY RESET flowers TO 0 IN BOTH CASES?
1. After making a bouquet -> Cannot reuse those flowers.
2. Unbloomed flower -> Breaks the consecutive sequence.

EXAMPLE: bloomDay = [1,4,2,2,1,9], m = 2, k = 2

B = Bloomed, X = Not bloomed

Day 2: [B,X,B,B,B,X]

Consecutive groups = 1 and 3
Bouquets = (1/2) + (3/2) = 0 + 1 = 1

Even though 4 flowers have bloomed, we cannot make
2 bouquets because they are not properly adjacent.

Day 4: [B,B,B,B,B,X]

Groups: [B,B] [B,B] B X
Bouquets = 2 -> Possible.

KEY OBSERVATION:
As days increase, more flowers bloom.
The number of possible bouquets never decreases.

Day:       1  2  3  4  5  6  7  8  9
Possible:  F  F  F  T  T  T  T  T  T
                    ^
                  Answer

We need to find the FIRST TRUE.

CASE 1: bouquets >= m
- Current day is sufficient.
- Store ans = mid.
- Try an earlier day -> high = mid - 1.

CASE 2: bouquets < m
- Not enough bouquets can be formed.
- Wait for more flowers to bloom.
- low = mid + 1.

DRY RUN: bloomDay = [1,4,2,2,1,9], m = 2, k = 2

low = 1, high = 9

mid = 5 -> [B,B,B,B,B,X] -> 2 bouquets
Possible -> ans = 5, high = 4

mid = 2 -> [B,X,B,B,B,X] -> 1 bouquet
Impossible -> low = 3

mid = 3 -> [B,X,B,B,B,X] -> 1 bouquet
Impossible -> low = 4

mid = 4 -> [B,B,B,B,B,X] -> 2 bouquets
Possible -> ans = 4, high = 3

low > high -> Return 4.

REMEMBER:
Search on days, not array indices.
Count consecutive bloomed flowers.
Possible -> Move LEFT to minimize.
Impossible -> Move RIGHT to wait longer.

Time Complexity: O(N * log(R + 1))
R = Maximum day - Minimum day + 1
Space Complexity: O(1)
*/

class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();

        // Not enough flowers
        if(1LL * m * k > n) return -1;

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = high;

        while(low <= high){
            int mid = low + (high - low) / 2;
            int flowers = 0, bouquets = 0;

            for(int d : bloomDay){
                if(d <= mid){
                    flowers++;

                    // Form a bouquet and avoid reusing flowers
                    if(flowers == k){
                        bouquets++;
                        flowers = 0;
                    }
                }
                else{
                    // Adjacency is broken
                    flowers = 0;
                }
            }

            // Possible: try an earlier day
            if(bouquets >= m){
                ans = mid;
                high = mid - 1;
            }
            // Impossible: wait for more flowers
            else{
                low = mid + 1;
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/)