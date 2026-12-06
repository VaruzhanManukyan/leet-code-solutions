class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        if (grid[0][0] == 1 || grid[n - 1][n - 1]) {
            return -1;
        }

        std::queue<std::pair<int, int>> queue;
        queue.push({0, 0});
        
        grid[0][0] = 1;

        int directions[8][2] = {
            {-1, -1}, {-1, 0}, {-1, 1},
            {0, -1}, {0, 1},
            {1, -1}, {1, 0}, {1, 1},
        };

        int path_lenght = 1;

        while (!queue.empty()) {
            int size = queue.size();

            for (int i = 0; i < size; ++i) {
                auto [x, y] = queue.front();
                queue.pop();

                if (x == n - 1 && y == n - 1) {
                    return path_lenght;
                }

                for (auto& direction : directions) {
                    int nx = x + direction[0];
                    int ny = y + direction[1];

                    if (nx < 0 || ny < 0 || nx >= n || ny >= n) {
                        continue;
                    }

                    if (grid[nx][ny] == 1) {
                        continue;
                    }

                    grid[nx][ny] = 1;
                    queue.push({nx, ny});
                }
            }
            
            ++path_lenght;
        }

        return -1;
    }
};