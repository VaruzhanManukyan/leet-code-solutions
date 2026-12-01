class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        std::sort(intervals.begin(), intervals.end());

        std::vector<std::vector<int>> result;
        result.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); ++i) {
            if (std::max(result.back()[0], intervals[i][0]) <= std::min(result.back()[1], intervals[i][1])) {
                result.back()[1] = std::max(intervals[i][1], result.back()[1]);
            } else {
                result.push_back(intervals[i]);
            }
        }

        return result;
    }
};