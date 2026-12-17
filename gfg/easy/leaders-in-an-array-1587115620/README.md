# Array Leaders

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]** of non-negative integers, find all the leaders in the array.

- An element is considered a leader if it is greater than or equal to all the elements to its right side.
- The rightmost element is always a leader.

 **Note** : The leaders must be returned in the same relative order as they appear in the original array.

 **Examples:** 

```
Input: arr[] = [16, 17, 4, 3, 5, 2]
Output: [17, 5, 2]
Explanation: Note that there is nothing greater on the right side of 17, 5 and, 2.

``` ```
Input: arr[] = [10, 4, 2, 4, 1]
Output: [10, 4, 4, 1]
Explanation: Note that both of the 4s are in output, as to be a leader an equal element is also allowed on the right. side
``` ```
Input: arr[] = [5, 10, 20, 40]
Output: [40]
Explanation: When an array is sorted in increasing order, only the rightmost element is leader.
``` ```
Input: arr[] = [30, 10, 10, 5]
Output: [30, 10, 10, 5]
Explanation: When an array is sorted in non-increasing order, all elements are leaders.
```

## Solution

**Language:** C++  
**Runtime:** 0.2 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:07:18.574Z  

```cpp
/*
 * Problem: Array Leaders (GFG)
 *
 * Intuition:
 * An element is a leader if it is greater than or equal to every element to
 * its right—which is equivalent to saying it is greater than or equal to the
 * maximum element in the suffix to its right.
 *
 * Scanning left-to-right forces us to repeatedly look ahead at the rest of the
 * array. Scanning right-to-left flips that around: we already know the running
 * suffix maximum (leader) as we step backward.
 * - The rightmost element (arr[n - 1]) has nothing to its right, so it is
 *   always a leader.
 * - Moving backward from n - 2 to 0, any element with arr[i] >= leader beats
 *   or ties every element to its right, so it becomes the new leader and gets
 *   recorded. (Using >= properly includes duplicates of the suffix maximum.)
 * - Because we discover leaders from right to left, reversing ans at the end
 *   restores their original left-to-right order.
 *
 * Approach:
 * 1. Initialize leader = arr[n - 1] and push it into ans.
 * 2. Traverse i from n - 2 down to 0:
 *    - If arr[i] >= leader:
 *      - Update leader = arr[i].
 *      - Append leader to ans.
 * 3. Reverse ans to restore left-to-right order and return it.
 *
 * Note:
 * - GFG guarantees n >= 1; if empty arrays were allowed, guard with
 *   `if (n == 0) return {};` before accessing arr[n - 1].
 *
 * Complexity:
 * - Time:  O(N), where N is the size of arr (single backward pass + reversing
 *          at most N collected leaders).
 * - Space: O(1) auxiliary space (excluding the returned vector ans, which can
 *          hold up to O(N) elements in a non-increasing array).
 */

class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
        int leader = arr[n - 1];
        ans.push_back(leader);
        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] >= leader) {
                leader = arr[i];
                ans.push_back(leader);
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/leaders-in-an-array-1587115620/1)