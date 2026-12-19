class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum = 0.0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            double mx =  nums[i];
            double mn =    nums[i];

            sum += mx / mn;
            for (int j = i + 1; j < n; j++) {
                if (nums[j] > mx)
                    mx = nums[j];
                if (nums[j] < mn)
                    mn = nums[j];
                sum += mx / mn;
            }
        }
        return sum;
    }
};