class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> map;
        for (auto num : nums) {
            ++map[num];
        }

        std::vector<std::vector<int>> buckets(nums.size() + 1);

        for (const auto& [num, count] : map) {
            buckets[count].push_back(num);
        }

        std::vector<int> result;

        for (int i = nums.size(); i >= 0; --i) {
            for (int num : buckets[i]) {
                result.push_back(num);
            }

            if (result.size() == k) {
                break;
            }
        }

         return result;
    }
};