class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // code here
        int m = a.size(), n = b.size();
        int i=0, j = 0;
        vector<int>ans;
        while(i<m && j<n){
            if(a[i] < b[j]){
                i++;
            }
            else if(b[j] < a[i]){
                j++;
            }
            else{
                if(ans.empty() || ans.back() != a[i]){
                    ans.push_back(a[i]);
                }
                i++;
                j++;
            }
        }
        return ans;
    }
};