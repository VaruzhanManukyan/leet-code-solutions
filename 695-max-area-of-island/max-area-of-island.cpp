class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int checks[4][2] = {
            {-1,0},
            {0, -1}, {0, 1},
            {1, 0}
        };
        std::queue<std::pair<int, int>> queue;

        int result = 0;

        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid[i].size(); ++j) {
                if (grid[i][j] == 1) {
                    queue.push({i, j});
                    int temp_size = 1;

                    grid[i][j] = 0;

                    while(!queue.empty()) {
                        auto [x, y] = queue.front();
                        queue.pop();

                        for (auto check : checks) {
                            int cx = check[0] + x;
                            int cy = check[1] + y;

                            if (cx < 0 || cy < 0 || cx >= grid.size() || cy >= grid[0].size()) {
                                continue;
                            }

                            if (grid[cx][cy] == 0) {
                                continue;
                            }

                            ++temp_size;
                            queue.push({cx, cy});
                            grid[cx][cy] = 0;
                        }
                    }
                    result = std::max(result, temp_size);
                }
            }
        }

        return result;
    }
};