class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        while (k--) {
            vector<int> updated = nums;
            for (int i = 0; i < n; i++) {
                int change = 0;
                if (i > 0 && nums[i] > nums[i - 1]) {
                    change += 1;
                }
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    change -= 1;
                }
                updated[i] += change;
            }
            nums = updated;
        }
        return nums;
    }
};