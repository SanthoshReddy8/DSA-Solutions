# Number of occurrence

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Number of occurrence
Moderate
0/80
Average time to solve is 26m
Contributed by
Arshit
248 upvotes
Asked in companies
## Problem statement
Send feedback

You have been given a sorted array/list of integers ***'arr'** *of size ***'n'*** and an integer ***'x'** *.

Find the total number of occurrences of 'x' in the array/list.

 **Example:** ```
Input: 'n' = 7, 'x' = 3
'arr' = [1, 1, 1, 2, 2, 3, 3]

Output: 2

Explanation: Total occurrences of '3' in the array 'arr' is 2.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
7 3
1 1 1 2 2 3 3

```

##### Sample Output 1:
```
2

```

##### Explanation For Sample Input 1:
```
In the given list, there are 2 occurrences of integer 3.

```

##### Sample Input 2:
```
 5 6
 1 2 4 4 5

```

##### Sample Output 2:
```
 0

```

##### Explanation For Sample Input 2:
```
In the given list, there are 0 occurrences of integer 6.

```

##### Expected time complexity:
```
The expected time complexity is O(log 'n').

```

##### Constraints:
```
1 <= n <= 10^4
1 <= arr[i] <= 10^9
1 <= x <= 10^9
Where arr[i] represents the element i-th element in the array/list.

Time Limit: 1sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:34:34.411Z  

```cpp
int findFirst(vector<int>& nums, int target){
    int low = 0, high = nums.size() - 1, ans = nums.size();
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] >= target){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int findLast(vector<int>& nums, int target){
    int low = 0, high = nums.size() - 1, ans = nums.size();
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] > target){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int count(vector<int>& arr, int n, int x) {
	// Write Your Code Here
	 int first = findFirst(arr,x);
        int last = findLast(arr,x) - 1;
        return last - first + 1;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/occurrence-of-x-in-a-sorted-array_630456?leftPanelTabValue=SUBMISSION)