// TC: O(N) and SC: O(1)

class Solution {
public:
    string largestOddNumber(string num) {
        int idx = -1;
        int i;
        for(i=num.size()-1;i>=0;i--){
            if((num[i] - '0') % 2 == 1){
                idx = i;
                break;
            }
        }
        if(idx == -1) return "";
        i = 0;
        while(i<idx && num[i] == '0') i++;
        return num.substr(i, idx - i + 1);
    }
};
