# Count Subarrays with XOR

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers **arr[]** and a number **k**, count the number of subarrays having **XOR** of their elements as **k**.

 **Note:** It is guranteed that the total count will fit within a 32-bit integer.

 **Examples:** 

```
Input: arr[] = [4, 2, 2, 6, 4], k = 6
Output: 4
Explanation: The subarrays having XOR of their elements as 6 are [4, 2], [4, 2, 2, 6, 4], [2, 2, 6], and [6]. Hence, the answer is 4.
``` ```
Input: arr[] = [5, 6, 7, 8, 9], k = 5
Output: 2
Explanation: The subarrays having XOR of their elements as 5 are [5] and [5, 6, 7, 8, 9]. Hence, the answer is 2.
``` ```
Input: arr[] = [1, 1, 1, 1], k = 0
Output: 4
Explanation: The subarrays are [1, 1], [1, 1], [1, 1] and [1, 1, 1, 1].
```

## Solution

**Language:** C++  
**Runtime:** 0.21 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:21:06.962Z  

```cpp
/*
 * Problem: Count Subarrays with given XOR (GFG)
 *
 * Intuition (Prefix XOR + Hash Map):
 * XOR is its own inverse (a ^ a == 0 and a ^ 0 == a), so the XOR of any
 * contiguous subarray nums[l..j] (for l >= 1) can be written using two prefix
 * XORs:
 *     prefixXor[j] ^ prefixXor[l - 1] == k
 *  => prefixXor[l - 1] == prefixXor[j] ^ k
 *
 * Scanning left to right, an unordered_map tracks how many times each prefix
 * XOR has occurred BEFORE index j. That lets us count every valid subarray
 * ending at j in O(1) average time.
 *
 * Key details:
 * - Store frequencies (not indices): every earlier occurrence of
 *   `prefixXor[j] ^ k` starts a distinct valid subarray ending at j.
 * - Increment `mp[prefixXor[j]]++` AFTER looking up `val = prefixXor[j] ^ k`:
 *   this is critical when k == 0 so the current index does not pair with
 *   itself to count an empty subarray.
 * - Handle prefix starting at index 0: checking `prefixXor[j] == k` counts the
 *   subarray nums[0..j] directly.
 *
 * Approach:
 * 1. Build `prefixXor` where `prefixXor[i]` stores the XOR of nums[0..i]
 *    (`prefixXor[0] = nums[0]`, then `prefixXor[i] = prefixXor[i - 1] ^ nums[i]`).
 * 2. Initialize `unordered_map<int, int> mp` (prefix XOR -> frequency) and
 *    `count = 0`.
 * 3. Traverse j from 0 to n - 1:
 *    - If `prefixXor[j] == k`, increment `count`.
 *    - Compute `val = prefixXor[j] ^ k`; if `val` exists in `mp`, add `mp[val]`
 *      to `count`.
 *    - Increment `mp[prefixXor[j]]` to record the current prefix XOR.
 * 4. Return `count`.
 *
 * Tips:
 * - Overflow watch: `count` is declared as `int` while the return type is
 *   `long`. For large inputs (e.g., n = 10^5 all zeros with k = 0), the total
 *   subarray count n * (n + 1) / 2 (~5 * 10^9) overflows 32-bit signed `int`
 *   (and `long` on 64-bit Windows MSVC). Change `count` to `long long` if
 *   subarray counts can exceed 2^31 - 1.
 * - If empty arrays were possible, guard with `if (n == 0) return 0;` before
 *   accessing `nums[0]`.
 * - You can also drop the `prefixXor` vector and first loop by keeping a single
 *   running XOR variable (auxiliary space remains O(N) due to `mp`), and
 *   initialize `mp[0] = 1` to fold the `prefixXor[j] == k` check into the map
 *   lookup.
 *
 * Complexity:
 * - Time:  O(N) on average, where N is the size of nums (two linear passes with
 *          O(1) average hash map lookups/updates); O(N^2) theoretical worst
 *          case under heavy hash collisions.
 * - Space: O(N) auxiliary space for the `prefixXor` vector and `unordered_map` `mp`.
 */

class Solution {
public:
    long subarrayXor(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        vector<int> prefixXor(n, 0);
        prefixXor[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefixXor[i] = prefixXor[i - 1] ^ nums[i];
        }
        unordered_map<int, int> mp;
        for (int j = 0; j < n; j++) {
            if (prefixXor[j] == k) count++;

            int val = prefixXor[j] ^ k;
            if (mp.find(val) != mp.end()) {
                count += mp[val];
            }
            mp[prefixXor[j]]++;
        }
        return count;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/count-subarray-with-given-xor/1)