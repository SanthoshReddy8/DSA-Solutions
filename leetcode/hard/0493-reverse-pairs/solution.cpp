/*
 * Problem: 493. Reverse Pairs (LeetCode)
 *
 * Intuition (Modified Merge Sort / Divide and Conquer):
 * A reverse pair is a pair of indices (i, j) where i < j and
 * nums[i] > 2 * nums[j]. Checking every pair takes O(N^2), whereas piggybacking
 * on Merge Sort reduces the work to O(N log N) by counting pairs in batches
 * across two already-sorted halves.
 *
 * Splitting [low .. high] at mid separates all reverse pairs into three
 * disjoint groups:
 * 1. Both indices in the left half  [low .. mid]
 * 2. Both indices in the right half [mid + 1 .. high]
 * 3. Cross pairs: i in [low .. mid] and j in [mid + 1 .. high]
 *
 * Unlike Count Inversions—where the inversion condition (arr[i] > arr[j])
 * matches the merge comparison—here the condition has a factor of 2
 * (nums[i] > 2 * nums[j]), so counting must happen in a separate pass
 * BEFORE merging the two sorted halves.
 *
 * Because both halves are already sorted in non-decreasing order when
 * countPairs() runs, the right pointer never needs to reset:
 * - As i advances, nums[i] only stays the same or grows.
 * - Any nums[right] that satisfied nums[i] > 2 * nums[right] for a previous i
 *   still satisfies it for the current i.
 * - Once the inner while loop stops for a given i, every index from mid + 1
 *   through right - 1 forms a valid reverse pair with i, contributing
 *   (right - (mid + 1)) pairs in total.
 *
 * Casting to 64-bit arithmetic via (long long)nums[i] > 2LL * nums[right]
 * prevents 32-bit signed integer overflow when doubling extreme int values.
 *
 * Approach:
 * 1. reversePairs(nums):
 *    - Call mergeSort(nums, 0, nums.size() - 1) and return the total count.
 * 2. mergeSort(nums, low, high):
 *    - Base case: if low >= high, return 0 (size 0 or 1 has no pairs).
 *    - Compute mid = (low + high) / 2.
 *    - Recursively accumulate pair counts from [low .. mid] and [mid + 1 .. high].
 *    - Add cross pairs returned by countPairs(nums, low, mid, high).
 *    - Call merge(nums, low, mid, high) to sort the combined range for parent calls.
 *    - Return cnt.
 * 3. countPairs(nums, low, mid, high):
 *    - Initialize right = mid + 1 and cnt = 0.
 *    - For each i from low to mid:
 *      - Advance right while right <= high && (long long)nums[i] > 2LL * nums[right].
 *      - Add (right - (mid + 1)) to cnt.
 *    - Return cnt.
 * 4. merge(nums, low, mid, high):
 *    - Standard two-pointer merge of [low .. mid] and [mid + 1 .. high] into
 *      temp, then copy temp back into nums[low .. high].
 *
 * Complexity:
 * - Time:  O(N log N), where N is the size of nums (log N recursion levels;
 *          at each level, both countPairs and merge perform O(N) total work
 *          because neither pointer moves backward).
 * - Space: O(N) auxiliary space for the temporary vector temp (plus O(log N)
 *          for the recursion call stack).
 */

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        return mergeSort(nums, 0, nums.size() - 1);
    }

private:
    int countPairs(vector<int>& nums, int low, int mid, int high) {
        int right = mid + 1;
        int cnt = 0;
        for (int i = low; i <= mid; i++) {
            while (right <= high && (long long)nums[i] > 2LL * nums[right]) {
                right++;
            }
            cnt += (right - (mid + 1));
        }
        return cnt;
    }

    void merge(vector<int>& nums, int low, int mid, int high) {
        vector<int> temp;
        int left = low, right = mid + 1;
        while (left <= mid && right <= high) {
            if (nums[left] <= nums[right]) {
                temp.push_back(nums[left++]);
            } else {
                temp.push_back(nums[right++]);
            }
        }
        while (left <= mid) temp.push_back(nums[left++]);
        while (right <= high) temp.push_back(nums[right++]);
        for (int i = low; i <= high; ++i) {
            nums[i] = temp[i - low];
        }
    }

    int mergeSort(vector<int>& nums, int low, int high) {
        if (low >= high) return 0;
        int mid = (low + high) / 2;
        int cnt = 0;
        cnt += mergeSort(nums, low, mid);
        cnt += mergeSort(nums, mid + 1, high);
        cnt += countPairs(nums, low, mid, high);
        merge(nums, low, mid, high);
        return cnt;
    }
};