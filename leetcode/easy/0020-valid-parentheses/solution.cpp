class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        int top = -1;
        for(char c: s){
            if(c == '(' || c == '[' || c == '{'){
                s[++top] = c;
            }
            else{
                if(top == -1) return false;
                if ((c == ')' && s[top] == '(') ||
                    (c == '}' && s[top] == '{') ||
                    (c == ']' && s[top] == '[')) {
                    top--;
                }
                else{
                    return false;
                }
            }
        }
        return top == -1;
    }
};