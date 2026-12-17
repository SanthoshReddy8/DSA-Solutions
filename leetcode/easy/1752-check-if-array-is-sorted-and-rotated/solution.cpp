/*
 * Problem: 1752. Check if Array Is Sorted and Rotated
 *
 * Intuition:
 * Imagine the array wrapped around in a circle (so the last element connects
 * back to the first). In a non-decreasing array that has been rotated any
 * number of times:
 * - Already sorted (e.g., [1, 2, 3, 4]) has 1 circular drop (4 -> 1).
 * - Sorted and rotated (e.g., [3, 4, 5, 1, 2]) has 1 drop (5 -> 1).
 * - All equal elements (e.g., [2, 2, 2]) have 0 drops.
 * Therefore, an array is sorted and rotated if and only if there is at most
 * 1 position i where nums[i] > nums[(i + 1) % n].
 *
 * Approach:
 * 1. Initialize drop count = 0.
 * 2. Traverse i from 0 to n - 1 and compare nums[i] with its circular next
 *    element nums[(i + 1) % n].
 * 3. If nums[i] > nums[(i + 1) % n], increment count.
 * 4. If count exceeds 1, return false early.
 * 5. Return true if the loop finishes with count <= 1.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single circular pass).
 * - Space: O(1), uses only a constant number of variables.
 */

class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] > nums[(i + 1) % n]) {
                count++;
                if (count > 1) return false;
            }
        }
        return true;
    }
};