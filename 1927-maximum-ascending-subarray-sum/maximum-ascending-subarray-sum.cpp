class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }

        int result = nums[0];
        int count = nums[0];

        for (int i = 1; i < nums.size(); ++i) {
            if (nums[i] > nums[i - 1]) {
                count += nums[i]; 
            } else {
                count = nums[i];
            }
            result = std::max(result, count);
        }

        return result;
    }
};