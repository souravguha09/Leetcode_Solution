class Solution {
    int n, m;
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    void dfs(vector<vector<int>>& land, int r1, int c1, int& r2, int& c2) {
        land[r1][c1] = 0;
        r2 = max(r2, r1);
        c2 = max(c2, c1);
        for (auto& d : dir) {
            int i = d[0] + r1;
            int j = d[1] + c1;
            if (i >= 0 && i < n && j >= 0 && j < m && land[i][j]) {
                dfs(land, i, j, r2, c2);
            }
        }
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();
        vector<vector<int>> result;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j]) {
                    int r1 = i, c1 = j, r2 = -1, c2 = -1;
                    dfs(land, i, j, r2, c2);
                    result.push_back({r1, c1, r2, c2});
                }
            }
        }
        return result;
    }
};