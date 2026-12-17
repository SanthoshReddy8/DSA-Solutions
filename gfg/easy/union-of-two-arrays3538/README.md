# Union of Arrays with Duplicates

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given two arrays **a[]** and  **b[]**, return the union of both the arrays in any order. 

- Elements of **a[]** and **b[]** are not necessarily distinct, but output should have only distinct elements.
- The returned union may have elements in any order, the driver code will print the result in sorted order only.

 **Examples:** 

```
Input: a[] = [1, 2, 3, 2, 1], b[] = [3, 2, 2, 3, 3, 2]
Output: [1, 2, 3]
Explanation: Union set of both the arrays will be 1, 2 and 3.

``` ```
Input: a[] = [1, 2, 3], b[] = [4, 5, 6] 
Output: [1, 2, 3, 4, 5, 6]
Explanation: Union set of both the arrays will be 1, 2, 3, 4, 5 and 6.
``` ```
Input: a[] = [1, 2, 1, 1, 2], b[] = [2, 2, 1, 2, 1] 
Output: [1, 2]
Explanation: Union set of both the arrays will be 1 and 2.
```

## Solution

**Language:** C++  
**Runtime:** 0.69 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:43:18.367Z  

```cpp
/*
 * Problem: Union of Two Arrays (Using Hash Set)
 *
 * Intuition:
 * The union of two arrays contains every distinct element present in either
 * array. An unordered_set automatically ignores duplicate values using hashing,
 * so inserting every element from both arrays naturally removes duplicates
 * (both within each array and across the two arrays) without sorting.
 * Converting the set directly into a vector yields the final union in
 * arbitrary order.
 *
 * Approach:
 * 1. Create an empty unordered_set<int> st.
 * 2. Insert every element of array a into st.
 * 3. Insert every element of array b into st (duplicates are ignored automatically).
 * 4. Construct and return vector<int> ans from st's begin() to end().
 *
 * Complexity:
 * - Time:  O(N + M) on average, where N = a.size() and M = b.size()
 *          (O(1) average insertion per element, plus copying unique items to ans);
 *          O((N + M)^2) in the worst case due to hash collisions.
 * - Space: O(N + M) auxiliary space for the unordered_set (when all elements
 *          are distinct), plus O(N + M) for the returned vector ans.
 */

class Solution {
public:
    vector<int> findUnion(vector<int>& a, vector<int>& b) {
        unordered_set<int> st;

        for (int num : a) {
            st.insert(num);
        }

        for (int num : b) {
            st.insert(num);
        }

        vector<int> ans(st.begin(), st.end());

        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/union-of-two-arrays3538/1)