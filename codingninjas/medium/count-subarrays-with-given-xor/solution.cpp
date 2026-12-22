#include <bits/stdc++.h>

int subarraysXor(vector<int> &nums, int k)
{
    //    Write your code here.
    int n = nums.size();
        int count = 0;
        vector<int> prefixXor(n, 0);
        prefixXor[0] = nums[0]; 
        for (int i = 1; i < n; i++) {
            prefixXor[i] = prefixXor[i - 1] ^ nums[i];
        }

        unordered_map<int, int> mp;
        for (int j = 0; j < n; j++) {
            if (prefixXor[j] == k) count++;

            int val = prefixXor[j] ^ k;
            if (mp.find(val) != mp.end()) {
                count += mp[val];
            }
            mp[prefixXor[j]]++;
        }
        return count;
}