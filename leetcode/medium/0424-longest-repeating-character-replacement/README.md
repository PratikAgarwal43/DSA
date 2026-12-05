# Longest Repeating Character Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a string `s` and an integer `k`. You can choose any character of the string and change it to any other uppercase English character. You can perform this operation at most `k` times.

Return  *the length of the longest substring containing the same letter you can get after performing the above operations*.

 

Original
C++
 **Example 1:** 

```
Input: s = "ABAB", k = 2
Output: 4
Explanation: Replace the two 'A's with two 'B's or vice versa.

```

 **Example 2:** 

```
Input: s = "AABABBA", k = 1
Output: 4
Explanation: Replace the one 'A' in the middle with 'B' and form "AABBBBA".
The substring "BBBB" has the longest repeating letters, which is 4.
There may exists other ways to achieve this answer too.
```

 

 **Constraints:** 

- 1 <= s.length <= 105
- s consists of only uppercase English letters.
- 0 <= k <= s.length

## Solution

**Language:** C++  
**Runtime:** 9 ms (beats 35.33%)  
**Memory:** 11.1 MB (beats 18.93%)  
**Submitted:** 2026-12-05T04:45:58.584Z  

```cpp
class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans = INT_MIN, maxFreq = INT_MIN;
        int left = 0 , right = 0;
        unordered_map<char, int> freq;
        while(right<s.size()){
            freq[s[right]]++;
            maxFreq = max(maxFreq,freq[s[right]] );
            while(((right-left+1)-maxFreq)>k){
                freq[s[left]]--;
                left++;
            }
            ans = max(ans, right-left+1);
            right++;

        }
        return ans;
        
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-repeating-character-replacement/)