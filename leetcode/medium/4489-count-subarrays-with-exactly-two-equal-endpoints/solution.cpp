class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> seen;
        int ans = 0;
        for (int i : nums) {
            if (seen.count(i))
                ans++;
            else
                seen.insert(i);
        }
        return ans;
    }
};