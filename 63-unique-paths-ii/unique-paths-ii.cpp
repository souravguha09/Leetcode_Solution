class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obs) {
        int m=obs.size();
        int n=obs[0].size();
        vector<vector<int>>dp(m,vector<int>(n));
        if(obs[0][0]) return 0;
        dp[0][0]=1;
        for(int i=1;i<n;i++){
            if(obs[0][i]){
                dp[0][i]=0;
            }else if(obs[0][i-1] && !obs[0][i]) {
                dp[0][i]=0;
                obs[0][i]=1;
            }
            else dp[0][i]=1;
        }
        for(int i=1;i<m;i++){
            if(obs[i][0]){
                dp[i][0]=0;
            }else if(obs[i-1][0] && !obs[i][0]) {
                dp[i][0]=0;
                obs[i][0]=1;
            }
            else dp[i][0]=1;
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(obs[i][j]) dp[i][j]=0;
                else dp[i][j]=dp[i-1][j]+dp[i][j-1];
            }
        }
        return dp[m-1][n-1];
    }
};