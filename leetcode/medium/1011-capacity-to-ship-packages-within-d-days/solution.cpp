/*
INTUITION: Binary Search on Answers + Greedy

We are not searching for an element in the array.
We are searching for the MINIMUM possible ship capacity
that allows us to ship all packages within D days.

IMPORTANT:
- Packages must be shipped in their original order.
- Packages cannot be divided.
- We cannot rearrange or sort the weights.

STEP 1: IDENTIFY THE SEARCH SPACE

Example: weights = [3,2,2,4,1,4], days = 3

LOW = Maximum element = 4

WHY?
The ship must be capable of carrying the heaviest package.
Any capacity smaller than 4 is impossible.

HIGH = Sum of all elements = 16

WHY?
With capacity 16, we can ship everything in a single day.
Therefore, the answer can never exceed 16.

Search space = [4,16]

STEP 2: CHECK WHETHER A CAPACITY IS POSSIBLE

Assume mid is the ship's capacity.

Use a GREEDY approach:
- Keep loading packages until the capacity is exceeded.
- If the next package cannot fit, start a new day.
- Count the minimum number of days required.

WHY GREEDY?
Since packages must remain in order, carrying as many
packages as possible each day minimizes the days required.

Example: Capacity = 6

weights = [3,2,2,4,1,4]

Day 1: [3,2] -> Load = 5
Next package 2 cannot fit because 5 + 2 > 6.

Day 2: [2,4] -> Load = 6
Next package 1 cannot fit because 6 + 1 > 6.

Day 3: [1,4] -> Load = 5

Total days needed = 3.
Capacity 6 is possible.

WHY daysNeeded = 1?
We start loading packages on the first day.

WHY currentLoad = weight AND NOT 0?
The package that exceeded the previous day's capacity
must become the first package of the next day.

STEP 3: APPLY BINARY SEARCH

KEY OBSERVATION:
As ship capacity increases, the number of days required
either decreases or remains the same.

Example: weights = [3,2,2,4,1,4], days = 3

Capacity:     4   5   6   7   8   9   10
Days needed:  5   4   3   3   3   2    2
Possible:     F   F   T   T   T   T    T
                      ^
                    Answer

We need to find the FIRST TRUE in this pattern.

CASE 1: daysNeeded <= days
- Current capacity is sufficient.
- But we want the minimum possible capacity.
- Try a smaller capacity.
- high = mid - 1.

CASE 2: daysNeeded > days
- Current capacity is insufficient.
- We need a bigger ship.
- low = mid + 1.

WHY <= AND NOT ==?
We need to finish WITHIN the given days.
Finishing earlier is also acceptable.

DRY RUN: weights = [3,2,2,4,1,4], days = 3

low = 4, high = 16

Iteration 1:
mid = 10
Day 1 -> [3,2,2]
Day 2 -> [4,1,4]
daysNeeded = 2 <= 3 -> Possible
high = 9

Iteration 2:
low = 4, high = 9
mid = 6
Day 1 -> [3,2]
Day 2 -> [2,4]
Day 3 -> [1,4]
daysNeeded = 3 <= 3 -> Possible
high = 5

Iteration 3:
low = 4, high = 5
mid = 4
Day 1 -> [3]
Day 2 -> [2,2]
Day 3 -> [4]
Day 4 -> [1]
Day 5 -> [4]
daysNeeded = 5 > 3 -> Impossible
low = 5

Iteration 4:
low = 5, high = 5
mid = 5
Day 1 -> [3,2]
Day 2 -> [2]
Day 3 -> [4,1]
Day 4 -> [4]
daysNeeded = 4 > 3 -> Impossible
low = 6

low = 6, high = 5
Loop terminates.

Return low = 6.

WHY RETURN LOW?

Capacity:  4   5   6   7   8   9
Possible:  F   F   T   T   T   T
               ^   ^
             high low

high -> Last impossible capacity.
low  -> First possible capacity.

Since we need the MINIMUM possible capacity, return low.

EDGE CASES:
days = 1 -> Answer is sum of all weights.
days = N -> Answer is maximum weight.
weights = [7], days = 1 -> Answer is 7.

REMEMBER:
Minimum capacity -> Maximum element.
Maximum capacity -> Sum of elements.
Check feasibility -> Greedily count days.
Possible -> Move LEFT to minimize.
Impossible -> Move RIGHT to increase capacity.
Finally -> Return low.

Time Complexity: O(N * log(S + 1))
where N = number of packages, S = sum of weights.

Space Complexity: O(1)
*/

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        // Minimum and maximum possible capacity
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        while(low <= high){
            long long mid = low + (high - low) / 2;

            long long currentLoad = 0;
            int daysNeeded = 1;

            // Greedily calculate days required
            for(int weight : weights){
                if(currentLoad + weight > mid){
                    daysNeeded++;
                    currentLoad = weight;
                }
                else{
                    currentLoad += weight;
                }
            }

            // Possible: try smaller capacity
            if(daysNeeded <= days){
                high = mid - 1;
            }
            // Impossible: increase capacity
            else{
                low = mid + 1;
            }
        }

        return low;
    }
};