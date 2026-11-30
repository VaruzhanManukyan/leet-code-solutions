class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if (!nums.size()) {
            return 0;
        }

        int max_product = nums[0];
        int min_product = nums[0];
        int result = nums[0];

        for (int i = 1; i < nums.size(); ++i) {
            int current = nums[i];

            int temp_max = std::max({current, current * max_product, current * min_product});
            min_product = std::min({current, current * max_product, current * min_product});

            max_product = temp_max;

            result = std::max(result, max_product);
        }
    
        return result;
    }
};