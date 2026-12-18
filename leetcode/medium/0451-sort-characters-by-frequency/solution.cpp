class Solution {
public:
    static bool comparator(pair<int,char>& a, pair<int,char>& b){
        if(a.first != b.first){
            return a.first > b.first;
        }
        return a.second < b.second;
    }
    string frequencySort(string s) {
        int n = s.size();
        vector<pair<int,char>>freq(128);
        for(int i=0; i<128;i++){
            freq[i] = {0, (char)i};
        }
        for(char ch : s){
            freq[ch].first++;
        }
        sort(freq.begin(), freq.end(), comparator);
        string ans;
        for(auto& [count, ch] : freq){
            if(count == 0) break;
            ans.append(count, ch);
        }
        return ans;
    }
};
