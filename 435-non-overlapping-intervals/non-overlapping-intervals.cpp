class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        std::sort(intervals.begin(), intervals.end());
        int result = 0;
        int end = intervals[0][1];

        for (int i = 1; i < intervals.size(); ++i) {
            if (intervals[i][0] < end) {
                end = std::min(end, intervals[i][1]);
                ++result;
            } else {
                end = intervals[i][1];
            }
        }

        return result;
    }
};