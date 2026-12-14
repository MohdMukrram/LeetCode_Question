class Solution {
public:
    int solve(vector<vector<int>>& arr, int i, int j, int n, int m, vector<vector<int>>& dp){
        if(i == n-1 && j == m-1) return arr[n-1][m-1];
        if(dp[i][j] != -1) return dp[i][j];

        int d = INT_MAX,r = INT_MAX;
        if(i<n-1){
            d = arr[i][j] + solve(arr,i+1,j,n,m,dp);
        }
        if(j<m-1){
            r = arr[i][j] + solve(arr,i,j+1,n,m,dp);
        }
        return dp[i][j] = min(d,r);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n,vector<int>(m,-1));

        return solve(grid,0,0,n,m,dp);
    }
};