# Rose Garden

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Rose Garden
Moderate
0/80
Average time to solve is 30m
Contributed by
Anshul
213 upvotes
Asked in companies
## Problem statement
Send feedback

You are given ***'n'** *roses and you are also given an array ***'arr'*** where ***'arr[i]'** *denotes that the ***'ith'*** rose will bloom on the 'arr[i]th' day.

You can only pick already bloomed roses that are adjacent to make a bouquet. You are also told that you require exactly ***'k'** * adjacent bloomed roses to make a single bouquet.

Find the minimum number of days required to make at least ***'m'** *bouquets each containing 'k' roses. Return ***-1*** if it is not possible.

 **Example :** ```
Input: n = 9, arr = [ 1, 2, 1, 2, 7, 2, 2, 3, 1 ], k = 3, m = 2

Output: 3. 

Explanation: This is because on the 3rd day: all the roses with 'arr[i]' less than equal to 3 have already bloomed, this means every rose except the 5th rose has bloomed. Now we can form the first bouquet from the first three roses and the second bouquet from the last three roses.

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1 :
```
9
1 2 1 2 7 2 2 3 1
3 2

```
##### Sample Output 1 :
```
3

```
##### Explanation For Sample Input 1 :
```
We will return 3, because:
All the roses with 'arr[i]' less than equal to 3 have already bloomed after 3 days, this means every rose except the 5th rose has bloomed. Now we can form the first bouquet from the first three roses and the second bouquet from the last three roses.

```
##### Sample Input 2 :
```
4
1 1 1 1
1 1

```
##### Sample Output 2 :
```
1

```
##### Constraints :
```
1 <= n <= 10^5
1 <= arr[i] <= 10^9
1 <= k <= n
1 <= m <= 10^6

Time limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:11:00.474Z  

```cpp
int roseGarden(vector<int> arr, int k, int m)
{
	// Write your code here
	int n = arr.size();
    if(1LL * m * k > n) return -1;

    int low = *min_element(arr.begin(), arr.end());
    int high = *max_element(arr.begin(), arr.end());
    int ans = high;
    while(low <= high){
        int mid = low + (high - low) / 2;
        int flowers = 0, bouquets = 0;

        for(int d : arr){
            if(d <= mid){
                flowers++;
                if(flowers == k){
                    bouquets++;
                    flowers = 0;
                }
            }
            else{
                flowers = 0;
            }
        }
        if(bouquets >= m){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    return ans;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/rose-garden_2248080?leftPanelTabValue=SUBMISSION)