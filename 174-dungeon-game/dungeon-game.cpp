class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& deg) {
        int m=deg.size();
        int n=deg[0].size();
        vector<vector<int>>dp(m,vector<int>(n));

        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                if(i==m-1&&j==n-1){
                    if(deg[m-1][n-1]<0) dp[m-1][n-1]=abs(deg[m-1][n-1])+1;
                    else dp[m-1][n-1]=1;
                }else{
                int up=(i+1>=m)?1e9:dp[i+1][j];
                int right=(j+1>=n)?1e9:dp[i][j+1];
                int result=min(right,up)-deg[i][j];
                dp[i][j]=result>0?result:1;
                }
            }
        }
        return dp[0][0];
    }
};