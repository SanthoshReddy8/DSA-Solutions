# Second Largest

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array of positive integers **arr[]**, return the second largest element from the array. If the second largest element doesn't exist then return -1 **.** 

 **Note:** The second largest element should not be equal to the largest element.

 **Examples:** 

```
Input: arr[] = [12, 35, 1, 10, 34, 1]
Output: 34
Explanation: The largest element of the array is 35 and the second largest element is 34.
``` ```
Input: arr[] = [10, 5, 10]
Output: 5
Explanation: The largest element of the array is 10 and the second largest element is 5.
``` ```
Input: arr[] = [10, 10, 10]
Output: -1
Explanation: The largest element of the array is 10 and the second largest element does not exist.
```

## Solution

**Language:** C++  
**Runtime:** 0.2 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:06:30.033Z  

```cpp
/*
 * Problem: Second Largest Element in Array
 *
 * Intuition:
 * We can find the second largest distinct element in a single pass by tracking
 * two variables: the largest seen so far and the second largest. Whenever we
 * discover a new largest element, the previous largest gets demoted to second
 * largest. Otherwise, if a value sits strictly between the two, it updates
 * the second largest.
 *
 * Approach:
 * 1. Initialize largest = INT_MIN and slargest = INT_MIN.
 * 2. Traverse each element arr[i] in the array:
 *    - If arr[i] > largest: shift slargest = largest, then update largest = arr[i].
 *    - Else if arr[i] > slargest and arr[i] != largest: update slargest = arr[i]
 *      (the != check ensures duplicates of the maximum are ignored).
 * 3. If slargest is still INT_MIN (no distinct second largest exists), return -1;
 *    otherwise return slargest.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of the array (single linear pass).
 * - Space: O(1), uses only a constant amount of extra variables.
 */

class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int n = arr.size();
        int largest = INT_MIN, slargest = INT_MIN;
        for (int i = 0; i < n; i++) {
            if (arr[i] > largest) {
                slargest = largest;
                largest = arr[i];
            } else if (arr[i] > slargest && arr[i] != largest) {
                slargest = arr[i];
            }
        }
        return (slargest == INT_MIN) ? -1 : slargest;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/second-largest3735/1)