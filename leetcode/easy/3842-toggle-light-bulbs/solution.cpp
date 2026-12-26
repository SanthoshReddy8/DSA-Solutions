class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>ans;
        unordered_map<int,int>mp;
        for(int num: bulbs){
            mp[num]++;
        }
        for(auto it: mp){
            if(it.second % 2 == 1){
                ans.push_back(it.first);
            }
            sort(ans.begin(), ans.end());
        }
        return ans;
    }
};