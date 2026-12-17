/*
 * Intuition:
 * When we sort the array lexicographically, the two strings that differ the most
 * end up at the very beginning (str[0]) and the very end (str[n-1]).
 * Any prefix shared by both the first and last strings is guaranteed to be
 * shared by every string in between.
 *
 * Approach:
 * 1. Sort the vector of strings.
 * 2. Compare characters of the first and last strings until a mismatch is found.
 * 3. Return the matched prefix.
 *
 * Complexity:
 * - Time:  O(N * M * log N), where N = number of strings, M = max string length
 *          (sorting takes O(N log N) comparisons, each taking up to O(M)).
 * - Space: O(M) for storing copies of first, last, and ans (plus O(log N) sort stack).
*/

class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        if(str.empty()) return "";
        sort(str.begin(), str.end());
        string first = str[0];
        string last = str[str.size()-1];
        int minLength = min(first.size(), last.size());
        string ans = "";
        for(int i=0;i<minLength;i++){
            if(first[i] != last[i]){
                return ans;
            }
            ans += first[i];
        }
        return ans;
    }
};
