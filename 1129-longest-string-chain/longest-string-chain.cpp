class Solution {
    static bool myfun(string& word1,string& word2){
        return word1.length()<word2.length();
    }
    bool ispredecessor(string& word1,string& word2){
        int i=0,j=0;
        int N=word1.length();
        int M=word2.length();
        if(N + 1 != M) return false;
        while(i<N &&j<M){
            if(word1[i]==word2[j]) i++;
            j++;
        }
        return i==N;
    }
public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),myfun);
        int n=words.size();
        vector<int>dp(n+1,1);
        int maxLIS=1;
        for(int i=0;i<n;i++){
               for(int j=0;j<i;j++){
                if(ispredecessor(words[j],words[i]))
                dp[i]=max(dp[i],dp[j]+1);
                maxLIS=max(maxLIS,dp[i]);
               }
        }
        return maxLIS;
    }
};