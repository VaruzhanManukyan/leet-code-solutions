class Solution {
public:
    static bool compare(const std::pair<char, int>& first, const std::pair<char, int>& second) {
        return first.second > second.second;
    }

    string frequencySort(string s) {
        std::unordered_map<char, int> map;

        for (auto c : s) {
            ++map[c];
        }

        std::vector<std::pair<char, int>> vector(map.begin(), map.end());

        std::sort(vector.begin(), vector.end(), compare);

        std::string result;

        for (auto& [key, value] : vector) {
            result.append(value, key);
        }

        return result;
    }
};