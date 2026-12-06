class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        std::vector<std::vector<int>> connections(numCourses);
        std::vector<int> indegree(numCourses, 0);

        for (auto& prerequisite : prerequisites) {
            int course = prerequisite[0];
            int prev = prerequisite[1];

            connections[prev].push_back(course);
            ++indegree[course];
        }

        std::queue<int> queue;

        for (int i = 0; i < numCourses; ++i) {
            if (indegree[i] == 0) {
                queue.push(i);
            }
        }

        std::vector<int> result;

        while (!queue.empty()) {
            int node = queue.front();
            queue.pop();

            result.push_back(node);

            for (int connect : connections[node]) {
                --indegree[connect];

                if (indegree[connect] == 0) {
                    queue.push(connect);
                }
            }
        }

         if (result.size() != numCourses) {
            return {};
        }

        return result;
    }
};