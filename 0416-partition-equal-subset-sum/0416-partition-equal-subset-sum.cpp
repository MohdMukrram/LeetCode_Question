class Solution {
public:
    bool solve(vector<int>& arr , int i , int sum , vector<vector<int>>& dp){
        if (sum == 0) return true;
        if (i >= arr.size() || sum < 0) return false;
        
        if(dp[i][sum] != -1) return dp[i][sum];
        
        return dp[i][sum] = (solve(arr,i+1,sum,dp) || solve(arr,i+1,sum - arr[i] , dp));
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i=0;i<n;i++) sum += nums[i];

        if(sum % 2 != 0) return false;
        
        int t = sum/2;

        vector<vector<int>> dp(n+1,vector<int>(t+1,-1));

        return solve(nums,0,t,dp);

    }
};