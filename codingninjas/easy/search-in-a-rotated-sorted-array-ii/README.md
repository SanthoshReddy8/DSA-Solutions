# Search In A Rotated Sorted Array II

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Search In A Rotated Sorted Array II
Easy
0/40
Contributed by
Ratnesh
174 upvotes
Asked in companies
## Problem statement
Send feedback

You are given a rotated sorted array ***'a'** *of length ***'n'*** and a ***'key'** *. You need to determine if the 'key' exists in the array 'a'.

The given sorted array is rotated from an unknown index 'x'. Such that after rotation the array became [a[x], a[x+1]...., a[n-1], a[1]..., a[x-1]], (0-based indexing). For example, if the array is [1, 2, 3, 4, 5] and x = 2 then the rotated array will be [3, 4, 5, 1, 2, 3].

Return True if the 'key' is found in 'a'. Otherwise, return False.

Note: Array ‘a’ may contain duplicate elements.

Example:

```
Input: a = [6, 10, 1, 3, 5], key = 3

Output: True

Explanation: The array 'a' contains the 'key' = 3, so we return True.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
7 4
3 4 5 0 0 1 2

```

##### Sample Output 1:
```
True

```

##### Explanation Of Sample Input 1:
```
Input: a = [3, 4, 5, 0, 0, 1, 2], key = 4

Output: True

Explanation: The array 'a' contains the 'key' = 3, so we return True.

```

##### Sample Input 2:
```
6 47
31 44 56 0 10 13

```

##### Sample Output 2:
```
False

```

##### Expected Time Complexity:
```
Try to solve this with average time complexity O(log(n)).

```
##### Constraints:
```
1 <= 'n' <= 10^5
0 <= 'a[i]', 'key' <= 10^9
Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:42:02.020Z  

```cpp
bool searchInARotatedSortedArrayII(vector<int>&A, int key) {
    // Write your code here.
    int n = A.size();
    int low = 0, high = n - 1;
        while(low <= high){
        int mid = low + (high - low) / 2;
        if(A[mid] == key){
            return true;
        }
        if(A[low] == A[mid] && A[mid] == A[high]){
            low++;
            high--;
            continue;
        }
        if(A[low] <= A[mid]){
            if(A[low] <= key && key < A[mid]){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        else{
            if(A[mid] < key && key <= A[high]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
    }
    return false;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/search-in-a-rotated-sorted-array-ii_7449547?leftPanelTabValue=SUBMISSION)