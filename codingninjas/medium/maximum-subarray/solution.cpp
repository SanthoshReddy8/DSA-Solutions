#include <bits/stdc++.h> 
vector<int> maximumsumSubarray(vector<int> &arr, int n)
{
    int maxSum = INT_MIN;
    int currentSum = 0;

    int bestStart = 0, bestEnd = 0;
    int tempStart = 0;

    for (int i = 0; i < n; i++) {
        currentSum += arr[i];

        int currentLen = i - tempStart + 1;
        int bestLen = bestEnd - bestStart + 1;

        // Update if we find a strictly larger sum, OR the same sum with a larger length
        if (currentSum > maxSum || (currentSum == maxSum && currentLen > bestLen)) {
            maxSum = currentSum;
            bestStart = tempStart;
            bestEnd = i;
        }

        // Only reset when sum drops strictly below 0 so we preserve length on ties (e.g. 0s)
        if (currentSum < 0) {
            currentSum = 0;
            tempStart = i + 1;
        }
    }

    vector<int> result;
    for (int i = bestStart; i <= bestEnd; i++) {
        result.push_back(arr[i]);
    }
    return result;
}