class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        int first = 0;
        int second = 0;
        std::vector<std::vector<int>> result;

        while (first < firstList.size() && second < secondList.size()) {
            if (std::max(firstList[first][0], secondList[second][0]) <= std::min(firstList[first][1], secondList[second][1])) {
                result.push_back({
                        std::max(firstList[first][0], secondList[second][0]),
                        std::min(firstList[first][1], secondList[second][1])
                    });
            }
            if (firstList[first][1] < secondList[second][1]) {
                ++first;
            } else {
                ++second;
            }
        }

        return result;
    }
};