class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (seen.find(nums[i]) != seen.end()) {
                int diff = i - seen[nums[i]];
                if (diff <= k)
                    return true;
            }
            seen[nums[i]] = i;
        }
        return false;
    }
};