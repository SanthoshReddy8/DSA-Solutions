int longestSubarrayWithSumK(vector<int> a, long long k) {
    // Write your code here
    int n = a.size();
    int left = 0;
    int right = 0;
    int maxlen = 0;
    long long sum = 0;
    while(right<n){
        sum+=a[right];
        while(left<=right && sum>k){
            sum-=a[left];
            left++;
        }
        if(sum == k){
            maxlen = max(maxlen,right-left+1);
        }
        right++;
    }
    return maxlen;
}