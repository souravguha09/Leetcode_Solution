class Solution {
    int n;
    vector<vector<string>>ans;
public:
 void solve(string &s,vector<string>&part,int i,vector<vector<bool>>&t){
    if(i==n) {
        ans.push_back(part);
        return;
    }
    for(int j=i;j<n;j++){
        if(t[i][j]){
            part.push_back(s.substr(i,j+1-i));
            solve(s,part,j+1,t);
            part.pop_back();
        }
    }
 }
    vector<vector<string>> partition(string s) {
        n=s.size();
        
        vector<vector<bool>>t(n+1,vector<bool>(n+1,0));
        for(int l=1;l<=n;l++){
            for(int i=0;i<n-l+1;i++){
                int j=i+l-1;
                if(i==j) t[i][j]=1;
                else if(i+1==j) t[i][j]=s[i]==s[j];
                else t[i][j]=(s[i]==s[j]) && t[i+1][j-1];
                
            }
        }
       vector<string>part;
       solve(s,part,0,t);
       return ans;
    }
};