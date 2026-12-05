class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, right=0, maxFreq= INT_MIN, ans = INT_MIN;
        unordered_map<char,int> freq;
        while(right<s.size()){
            freq[s[right]]++;
            maxFreq = max(maxFreq, freq[s[right]]);
            while(((right - left+1) - maxFreq) > k){
                freq[s[left]]--;
                left++;
            }
            ans = max(right-left+1, ans);
            right++;
            
        }
        return ans;
    }
};