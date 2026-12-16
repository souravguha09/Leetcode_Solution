class Solution {
    int n, m, t[1001][1001];

    int solve(string &s1, string &s2, int i, int j) {
        if (i >= n || j >= m)
            return 0;

        if (t[i][j] != -1)
            return t[i][j];

        if (s1[i] == s2[j])
            return t[i][j] = 1 + solve(s1, s2, i + 1, j + 1);

        return t[i][j] = max(
            solve(s1, s2, i + 1, j),
            solve(s1, s2, i, j + 1)
        );
    }

public:
    int longestCommonSubsequence(string str1, string str2) {
        n = str1.size();
        m = str2.size();

        memset(t, -1, sizeof(t));

        return solve(str1, str2, 0, 0);
    }
};