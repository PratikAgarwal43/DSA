# Partition Equal Subset Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, return `true`  *if you can partition the array into two subsets such that the sum of the elements in both subsets is equal or* `false` *otherwise*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,5,11,5]
Output: true
Explanation: The array can be partitioned as [1, 5, 5] and [11].

```

 **Example 2:** 

```
Input: nums = [1,2,3,5]
Output: false
Explanation: The array cannot be partitioned into equal sum subsets.

```

 

 **Constraints:** 

- 1 <= nums.length <= 200
- 1 <= nums[i] <= 100

## Solution

**Language:** C++  
**Runtime:** 55 ms (beats 90.96%)  
**Memory:** 13.5 MB (beats 82.79%)  
**Submitted:** 2026-12-05T12:55:41.332Z  

```cpp
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        long long sum = 0;
        for (auto i : nums) {
            sum += i;
        }
        if (sum % 2 == 1) {
            return false;
        }

        int target = sum / 2;
        vector<bool> dp(target + 1, false);
        dp[0] = true;
        for (int i : nums) {
            for (int s = target; s >= i; s--) {
                if (dp[s - i]) {
                    dp[s] = true;
                }
            }
        }
        return dp[target];
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/partition-equal-subset-sum/)