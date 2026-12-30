class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int n = mat.size();
        int cnt_max = -1;
        int index = -1;

        for(int i = 0; i < n; i++) {
            int cnt_Ones = 0;

            for(int j = 0; j < mat[i].size(); j++) {
                if(mat[i][j] == 1) {
                    cnt_Ones++;
                }
            }

            if(cnt_Ones > cnt_max) {
                cnt_max = cnt_Ones;
                index = i;
            }
        }

        return {index, cnt_max};
    }
};