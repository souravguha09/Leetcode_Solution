class Solution {
public:
    int countSubstrings(string s) {
        int n=s.length();
        int cnt=0;
        vector<vector<bool>>t(n+1,vector<bool>(n+1,false));
        for(int l=1;l<=n;l++){
            for(int i=0;i<n-l+1;i++){
                int j=i+l-1;
                if(i==j) t[i][j]=1;
                else if(i+1==j) t[i][j]=s[i]==s[j];
                else t[i][j]=((s[i]==s[j])&&(t[i+1][j-1]));
                if(t[i][j]) cnt++;
            }
        }
        return cnt;
    }
};