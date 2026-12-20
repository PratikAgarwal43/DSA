class Solution {
public:
    using ll = long long;
    long long extremumRatioSum(vector<int>& nums) {
        ll sum = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            ll mx = nums[i];
            ll mn = nums[i];
            sum += mn / mx;
            for (int j = i + 1; j < n; j++) {
                if (nums[j] > mx)
                    mx = nums[j];
                if (nums[j] < mn)
                    mn = nums[j];
                sum += mn / mx;
            }
        }
        return sum;
    }
};