/*
 * Problem: Sort Characters By Frequency (LeetCode 451)
 *
 * Intuition:
 * - We need to group identical characters together and order them from
 *   most frequent to least frequent.
 * - Since standard ASCII characters range from 0 to 127, we can use a
 *   fixed-size vector of 128 pairs {frequency, character} instead of a hash map.
 * - Sorting this small fixed-size vector puts the highest-frequency characters
 *   at the front, making it easy to rebuild the final string.
 *
 * Approach:
 * 1. Initialize freq[128] with {0, (char)i} so every ASCII char tracks its count.
 * 2. Traverse string `s` and increment the frequency for each character.
 * 3. Sort `freq` by frequency descending (tie-break by ASCII ascending).
 * 4. Append each character `p.first` times into `ans`, stopping when freq == 0.
 *
 * Complexity:
 * - Time:  O(n)  [O(n) to count + O(128 log 128) constant sort + O(n) to build]
 * - Space: O(1)  [auxiliary space is always size 128, excluding output string]
 */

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
        for (char ch : s) {
            freq[ch].first++;
            freq[ch].second = ch;
        }
        sort(freq.begin(), freq.end(), comparator);
        string ans;
        for(auto&p : freq){
            if(p.first == 0) break;
            ans.append(p.first, p.second);
        }
        return ans;
    }
};
