class Solution {
    int n, m;
    int t[501][501];
    int solve(string& w1, string& w2, int i, int j) {

        if(i >= n) return m-j;
        if(j >= m) return n-i;
        if(t[i][j]!=-1) return t[i][j];
        if(w1[i] == w2[j])
            return t[i][j]= solve(w1, w2, i+1, j+1);

        return t[i][j]= 1 + min({
            solve(w1, w2, i+1, j),    
            solve(w1, w2, i, j+1),    
            solve(w1, w2, i+1, j+1)   
        });
    }

public:
    int minDistance(string w1, string w2) {
        n = w1.size();
        m = w2.size();
        memset(t,-1,sizeof(t));
        return solve(w1, w2, 0, 0);
    }
};