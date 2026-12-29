class Solution {
public:
    int maxDepth(string s) {
        int balance = 0, maxBalance = 0;
        for(char ch: s){
            if(ch == '('){
                balance++;
                maxBalance = max(maxBalance, balance);
            }
            else if(ch == ')'){
                balance--;
            }
        }
        return maxBalance;
    }
};