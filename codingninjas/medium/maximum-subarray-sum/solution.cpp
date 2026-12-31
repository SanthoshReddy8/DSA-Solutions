long long maxSubarraySum(vector<int> arr, int n)
{
    long long currentSum = 0;
    long long maxSum = 0;

    for (int i = 0; i < n; i++) {
        currentSum = max(0LL, currentSum + arr[i]);
        maxSum = max(maxSum, currentSum);
    }

    return maxSum;
}