class Solution {
public:
    int solve(vector<int>& prices, int i, int buy, int cap,vector<vector<vector<int>>>& dp) {
        
        if (i >= prices.size() || cap == 0) return 0;

        if (dp[i][buy][cap] != -1) return dp[i][buy][cap];

        if (buy == 0) {
            return dp[i][buy][cap] = max(-prices[i] + solve(prices, i + 1, 1, cap, dp),solve(prices, i + 1, 0, cap, dp));
        } else {
            return dp[i][buy][cap] = max(prices[i] + solve(prices, i + 1, 0, cap - 1, dp),solve(prices, i + 1, 1, cap, dp));
        }
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(2, vector<int>(3, -1))
        );

        return solve(prices, 0, 0, 2, dp);
    }
};