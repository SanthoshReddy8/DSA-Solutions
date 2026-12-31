# Split Array Largest Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

# Split Array Largest Sum
Hard
0/120
Average time to solve is 15m
Contributed by
Ambuj
40 upvotes
Asked in companies
## Problem statement
Send feedback

You’re given an array ***'arr'** *of size ***'n'*** and an integer ***'k'** *.

Your task is to split 'arr' into 'k' sub-arrays such that the maximum sum achieved from the 'k' subarrays formed must be the minimum possible.

A subarray is a contiguous part of the array.

Return the minimum possible value of the maximum sum obtained after splitting the array into 'k' partitions.

 **Example:** ```
Input: ‘arr’ = [1, 1, 2] and ‘k’ = 2 

Output: 2

Explanation: If we want to make two subarrays, there are two possibilities: [[1], [1, 2]] and [[1, 1], [2]]. We can see that the maximum sum of any subarray is minimized in the second case. Hence, the answer is 2, which is the maximum sum of any subarray in [[1, 1], [2]].

```

Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= 'n' <= 10^4
1 <= 'k' <= N
1 <= 'arr[i]' <= 10^4

Time limit: 1 sec

```

 **Expected time complexity:** ```
The expected time complexity is O(n * log(sum)), where 'n' is the number of elements in the array and 'sum' is the sum of elements of the array.

```
##### Sample Input 1:
```
3 2
1 1 2

```
##### Sample Output 1:
```
2

```
##### Explanation of Sample Input 1:

```
If we want to make two subarrays, there are two possibilities: [[1], [1, 2]] and [[1, 1], [2]]. We can see that the maximum sum of any subarray is minimized in the second case. Hence, the answer is 2, which is the maximum sum of any subarray in [[1, 1], [2]].

```
##### Sample Input 2:
```
4 3
1 2 3 4

```
##### Sample Output 2:
```
4

```
##### Explanation of Sample Input 2:

```
If we want to make three subarrays, there are three possibilities: [[1], [2], [3, 4]], [[1], [2, 3], [4]], and [[1, 2], [3], [4]]. We can see that the maximum sum of any subarray is minimized in the third case. Hence, the answer is 4, which is the maximum sum of any subarray in [[1, 2], [3], [4]].

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:24:35.626Z  

```cpp
int countPartitions(vector<int>& arr, int k, int maxSum){
        int partitions = 1, currentSum = 0;
        for(int num : arr){
            if(currentSum + num <= maxSum){
                currentSum += num;
            }
            else{  
                partitions++;
                currentSum = num;   
            }
        }
        return partitions;
}
int splitArray(vector<int> &arr, int k) {
	// Write your code here.
	int low = *max_element(arr.begin(), arr.end());
        int high = accumulate(arr.begin(), arr.end(), 0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(countPartitions(arr,k,mid) > k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return low;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/split-the-given-array-into-k-sub-arrays_1215015?leftPanelTabValue=SUBMISSION)