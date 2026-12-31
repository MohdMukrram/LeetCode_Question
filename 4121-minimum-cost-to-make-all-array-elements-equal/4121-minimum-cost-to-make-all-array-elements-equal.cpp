class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n = nums.size();
        long long ans = LLONG_MAX;

        for(int i = 0; i < n; ) {
            int j = i;

            while(j + 1 < n && nums[j] == nums[j + 1]) {
                j++;
            }

            if(j >= 1 && i <= n - 2) {
                long long cost = 1LL * nums[i] * (n - (j - i + 1));
                ans = min(ans, cost);
            }

            i = j + 1;
        }

        return ans;
    }
};