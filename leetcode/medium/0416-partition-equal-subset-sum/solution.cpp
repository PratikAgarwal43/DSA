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