# Implement Upper Bound

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Implement Upper Bound
Easy
40/40
Contributed by
Utkarsh
186 upvotes
## Problem statement
Send feedback

You are given a sorted array ***‘arr’** *containing ***‘n’*** integers and an integer ***‘x’** *.Implement the ‘upper bound’ function to find the index of the upper bound of 'x' in the array.

 **Note:** ```
1. The upper bound in a sorted array is the index of the first value that is greater than a given value. 
2. If the greater value does not exist then the answer is 'n', Where 'n' is the size of the array.
3. Try to write a solution that runs in log(n) time complexity.

```

Example:

```
Input : ‘arr’ = {2,4,6,7} and ‘x’ = 5,

Output: 2

Explanation: The upper bound of 5 is 6 in the given array, which is at index 2 (0-indexed).

```

Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= ‘n’ <= 10^5
1 <= ‘x’ <= 10^9
1 <= ‘arr[i]’ <= 10^9
Time Limit: 1 sec

```
 **Sample Input 1:** ```
5 7
1 4 7 8 10

```

 **Sample Output 1:** ```
3   

```

 **Explanation of sample output 1:** ```
In the given test case, the lowest value greater than 7 is 8 and is present at index 3(0-indexed). 

```

 **Sample Input 2:** ```
5 10
1 2 5 6 10   

```

 **Sample Output 2:** ```
5

```

 **Sample Input 3:** ```
7 5
1 5 5 7 7 9 10

```

 **Sample Output 3:** ```
3

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:29:30.575Z  

```cpp
int upperBound(vector<int> &arr, int x, int n){
	// Write your code here.
	int low = 0, high = n-1, ans = n;
	while(low <= high){
		int mid = low + (high - low)/2;
		if(arr[mid]>x){
			ans = mid;
			high = mid-1;
		}
		else{
			low = mid + 1;
		}
	}
	return ans;

}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/implement-upper-bound_8165383?leftPanelTabValue=SUBMISSION)