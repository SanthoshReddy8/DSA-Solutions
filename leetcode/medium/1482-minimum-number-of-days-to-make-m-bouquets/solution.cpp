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