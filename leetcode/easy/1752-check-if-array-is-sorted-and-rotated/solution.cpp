/*
 * Problem: 1752. Check if Array Is Sorted and Rotated
 *
 * Summary:
 * 1. Brute Force (Sort + All Rotations)      -> Time: O(N^2) | Space: O(N)
 * 2. Better (Double Array + Streak)          -> Time: O(N)   | Space: O(N)
 * 3. Optimal (Count Circular Drops)          -> Time: O(N)   | Space: O(1)  [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Sort & Check All Rotations
 *
 * Intuition:
 * A rotated sorted array must match its fully sorted version under at least
 * one rotation offset x (from 0 to n - 1). Sorting a copy gives the target
 * array, and we explicitly build and compare every rotation against it.
 *
 * Approach:
 * 1. Create a sorted copy of nums.
 * 2. For every rotation offset x from 0 to n - 1:
 *    - Build rotated[i] = nums[(i + x) % n] for all i from 0 to n - 1.
 *    - If rotated == sorted, return true.
 * 3. If no rotation matches, return false.
 *
 * Complexity:
 * - Time:  O(N^2), sorting takes O(N log N) and checking up to N rotations
 *          each takes O(N).
 * - Space: O(N), for the sorted and rotated vectors (plus O(log N) sort stack).
 */
class Solution_Brute {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        for (int x = 0; x < n; x++) {
            vector<int> rotated(n);
            for (int i = 0; i < n; i++) {
                rotated[i] = nums[(i + x) % n];
            }
            if (rotated == sorted) {
                return true;
            }
        }
        return false;
    }
};


/*
 * Approach 2 (Better): Double Array & Non-Decreasing Streak
 *
 * Intuition:
 * Appending nums to itself (nums + nums) guarantees that every possible
 * rotation appears as a contiguous subarray of length n. The array is sorted
 * and rotated if and only if doubled contains a non-decreasing run of length n.
 *
 * Approach:
 * 1. Handle n == 1 upfront (always true; prevents the loop from skipping streak == 1).
 * 2. Build doubled by concatenating nums with itself (size 2n).
 * 3. Scan i from 1 to 2n - 1, tracking the streak of non-decreasing pairs
 *    (doubled[i] >= doubled[i - 1]):
 *    - Increment streak if non-decreasing; otherwise reset streak to 1.
 *    - Return true as soon as streak reaches n.
 * 4. Return false if no streak of length n is found.
 *
 * Complexity:
 * - Time:  O(N), single linear scan over the doubled array of size 2N.
 * - Space: O(N), to store the doubled array.
 */
class Solution_Better {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return true;

        vector<int> doubled = nums;
        doubled.insert(doubled.end(), nums.begin(), nums.end());

        int streak = 1;
        for (int i = 1; i < 2 * n; i++) {
            if (doubled[i] >= doubled[i - 1]) {
                streak++;
                if (streak == n) return true;
            } else {
                streak = 1;
            }
        }
        return false;
    }
};


/*
 * Approach 3 (Optimal / Active): Count Circular Drops (Your Original Solution)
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
