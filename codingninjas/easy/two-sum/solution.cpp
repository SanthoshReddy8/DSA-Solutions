#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> twoSum(vector<int>& arr, int target, int n) {
    unordered_map<int, int> mp;
    vector<pair<int, int>> ans;

    for (int i = 0; i < n; i++) {
        int first = arr[i];
        int complement = target - first;

        if (mp[complement] > 0) {
            ans.push_back({min(first, complement), max(first, complement)});
            mp[complement]--;
        } else {
            mp[first]++;
        }
    }

    if (ans.empty()) {
        ans.push_back({-1, -1});
    }

    return ans;
}