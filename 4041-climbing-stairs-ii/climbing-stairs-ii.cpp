class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        std::vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; ++i) {
            for (int j = std::max(0, i - 3); j < i; ++j) {
                int jump = i - j;

                dp[i] = std::min(dp[i], dp[j] + costs[i - 1] + jump * jump);
            }
        }

        return dp[n];
    }
};