/*
 * Problem: 344. Reverse String
 *
 * Intuition:
 * Reversing a string in-place just means mirroring characters from both ends
 * toward the center. Swapping the outermost pair and moving inward handles
 * every character without needing extra space.
 *
 * Approach:
 * 1. Initialize two pointers: i at the start (0) and j at the end (n - 1).
 * 2. While i < j, swap s[i] and s[j], then move both pointers inward (i++, j--).
 *
 * Complexity:
 * - Time:  O(N), where N is the length of the vector (performs N/2 swaps).
 * - Space: O(1), done completely in-place.
 */


class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        int i=0, j=n-1;
        while(i<j){
            swap(s[i], s[j]);
            i++;
            j--;
        }
    }
};
