class Solution {
public:
    using ll = long long;
    long long extremumRatioSum(vector<int>& nums) {
        ll sum = 0;
        ll run = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i-1]){
                run++;
            }else {
                run = 1;
            }
            sum += run;
           
        }
        return sum;
    }
};