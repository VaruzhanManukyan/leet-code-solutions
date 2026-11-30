class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int zero_count = 0;
        int result = 0;

        for (int right = 0; right < nums.size(); ++right) {
            zero_count += !nums[right];

            while (zero_count > k) {
                if (!nums[left]) {
                    --zero_count;
                }
                ++left;
            }

            result = std::max(result, right - left + 1);
        }

        return result;
    }
};