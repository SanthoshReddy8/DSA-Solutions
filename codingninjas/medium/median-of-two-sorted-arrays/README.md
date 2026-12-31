# Median of two sorted arrays

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Median of two sorted arrays
Hard
0/120
Average time to solve is 25m
Contributed by
Prashant
248 upvotes
Asked in companies
## Problem statement
Send feedback

Given two sorted arrays ***'a'** *and ***'b'*** of size ***'n'** *and ***'m'*** respectively.

Find the median of the two sorted arrays.

Median is defined as the middle value of a sorted list of numbers. In case the length of list is even, median is the average of the two middle elements.

The expected time complexity is ***O(min(logn, logm))** *, where 'n' and 'm' are the sizes of arrays 'a' and 'b', respectively, and the expected space complexity is ***O(1)***.

 **Example:** ```
Input: 'a' = [2, 4, 6] and 'b' = [1, 3, 5]

Output: 3.5

Explanation: The array after merging 'a' and 'b' will be { 1, 2, 3, 4, 5, 6 }. Here two medians are 3 and 4. So the median will be the average of 3 and 4, which is 3.5.

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
3 3
2 4 6
1 3 5

```
##### Sample Output 1:
```
3.5

```
##### Explanation of Sample Input 1 :
```
The array after merging 'a' and 'b' will be { 1, 2, 3, 4, 5, 6 }. 
Here two medians are 3 and 4. So the median will be the average of 3 and 4, which is 3.5.

```
##### Sample Input 2:
```
3 2
2 4 6
1 3  

```
##### Sample Output 2:
```
3

```
##### Explanation of Sample Input 2 :
```
The array after merging 'a' and 'b' will be { 1, 2, 3, 4, 6 }. 
The median is 3.

```
##### Sample Input 3:
```
3 3
1 2 2
2 4 4

```
##### Sample Output 3:
```
2.0

```
##### Explanation of Sample Input 3 :
```
The array after merging 'a' and 'b' will be { 1, 2, 2, 2, 4, 4 }. 
Here two medians are 2 and 2. So the median will be the average of 2 and 2, which is 2.

```
##### Constraints:
```
1 <= 'n' <= 10 ^ 6
1 <= 'm' <= 10 ^ 6
1 <= 'a[i]' <= 10 ^ 9
1 <= 'b[i]' <= 10 ^ 9

Time limit: 1 sec.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:27:37.237Z  

```cpp
double median(vector<int>& a, vector<int>& b) {
	// Write your code here.
	int n1 = a.size(), n2 = b.size();
        if(n1 > n2) return median(b, a);
        int low = 0, high = n1;
        int left = (n1 + n2 + 1) / 2;
        int n = n1 + n2;
        while(low <= high){
            int mid1 = low + (high - low)/2;
            int mid2 = left - mid1;
            int l1 = INT_MIN, l2 = INT_MIN;
            int r1 = INT_MAX, r2 = INT_MAX;
            if(mid1 < n1) r1 = a[mid1];
            if(mid2 < n2) r2 = b[mid2];
            if(mid1 - 1 >= 0) l1 = a[mid1-1];
            if(mid2 - 1 >= 0) l2 = b[mid2-1];
            if(l1 <= r2 && l2 <= r1){
                if(n % 2 == 1) return max(l1, l2);
                return (double)(max(l1, l2) + min(r1, r2)) / 2.0;
            }
            else if(l1 > r2) high = mid1 - 1;
            else low = mid1 + 1;
        }
        return 0;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/median-of-two-sorted-arrays_985294?leftPanelTabValue=SUBMISSION)