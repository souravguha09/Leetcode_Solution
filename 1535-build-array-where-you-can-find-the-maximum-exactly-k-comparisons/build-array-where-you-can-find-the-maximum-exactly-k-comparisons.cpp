class Solution {
    int N,M,K,MOD=1e9+7,t[51][51][101];
    int solve(int idx,int searchCost,int maxi){
        if(idx==N){
            if(searchCost==K) return 1;
           return 0;
        }
        if(t[idx][searchCost][maxi]!=-1) return t[idx][searchCost][maxi];
      int result=0;
        for(int i=1;i<=M;i++){
            if(i>maxi){
            result=(result+solve(idx+1,searchCost+1,i)) % MOD;
            }
            else result=(result+solve(idx+1,searchCost,maxi)) % MOD;
        }
        return t[idx][searchCost][maxi]=result % MOD;
    }
public:
    int numOfArrays(int n, int m, int k) {
        N=n,M=m,K=k;
        memset(t,-1,sizeof(t));
       return solve(0,0,0);
    }
};