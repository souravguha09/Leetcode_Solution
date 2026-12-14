class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<long long>> dp(n + 1, vector<long long>(2,0));
       bool iseven=true;
       for(int i=1;i<=n;i++){
           dp[i][iseven]=max(dp[i-1][!iseven]-nums[i-1],dp[i-1][iseven]);
           dp[i][!iseven]=max(dp[i-1][iseven]+nums[i-1],dp[i-1][!iseven]);
       }
       return dp[n][!iseven];
    }
};