class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        std::vector<string> result;
        if (!nums.size()) {
            return result;
        }

        int left = 0;   
        for (int right = 1; right < nums.size(); ++right) {
            if (nums[right] - 1 != nums[right - 1]) {
                if (left == right - 1) {
                    result.push_back(std::to_string(nums[left]));
                } else {
                    result.push_back(std::to_string(nums[left]) + "->" + std::to_string(nums[right - 1]));
                }
                left = right;
            }
        }

        if (left == nums.size() - 1) {
            result.push_back(std::to_string(nums[left]));
        } else {
            result.push_back(std::to_string(nums[left]) + "->" +std::to_string(nums.back()));
        }

        return result;
    }
};