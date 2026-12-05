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