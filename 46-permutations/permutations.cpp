class Solution {
public:
    struct State {
        std::vector<int> current;
        std::vector<bool> used;
    };

    vector<vector<int>> permute(vector<int>& nums) {
        std::queue<State> queue;
        queue.push({{}, std::vector<bool>(nums.size(), false)});
        std::vector<std::vector<int>> result;

        while (!queue.empty()) {
            State state = queue.front();
            queue.pop();

            if (state.current.size() == nums.size()) {
                result.push_back(state.current);
                continue;
            }

            for (int i = 0; i < nums.size(); ++i) {
                if (state.used[i]) {
                    continue;
                }

                State next = state;
                
                next.current.push_back(nums[i]);
                next.used[i] = true;

                queue.push(next);
            }
        }
        return result;
    }
};