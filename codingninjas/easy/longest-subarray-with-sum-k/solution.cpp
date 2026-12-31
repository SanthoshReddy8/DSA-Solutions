#include <bits/stdc++.h> 
int getLongestSubarray(vector<int>& nums, int k){
    // Write your code here
    int n = nums.size();
        int maxLen = 0;
        vector<int>prefixSum(n,0);
        prefixSum[0] = nums[0];
        for(int i=1;i<n;i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }
        unordered_map<int,int>mp;
        for(int j=0;j<n;j++){
            if(prefixSum[j] == k){
                maxLen = max(maxLen, j + 1);
            }
            int val = prefixSum[j] - k;
            if(mp.find(val) != mp.end()){
                maxLen = max(maxLen, j-mp[val]);
            }
            if(mp.find(prefixSum[j]) == mp.end()){
                mp[prefixSum[j]] = j;
            }
        }
        return maxLen;
}