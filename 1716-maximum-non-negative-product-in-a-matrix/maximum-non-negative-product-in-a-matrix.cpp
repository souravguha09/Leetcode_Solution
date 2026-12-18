typedef long long ll;
int mod = 1e9 + 7;
class Solution {
public:
    int maxProductPath(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<pair<ll, ll>>> t(m, vector<pair<ll, ll>>(n));
        t[0][0] = {grid[0][0], grid[0][0]};
        for (int i = 1; i < m; i++) {
            ll maxval = t[i - 1][0].first * grid[i][0];
            ll minval = t[i - 1][0].second * grid[i][0];
            t[i][0] = {maxval, minval};
        }
        for (int i = 1; i < n; i++) {
           ll maxval = t[0][i - 1].first * grid[0][i];
            ll minval = t[0][i - 1].second * grid[0][i];
            t[0][i] = {maxval, minval};
        }
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                ll left_max = t[i][j - 1].first;
                ll left_min = t[i][j - 1].second;
                ll up_max = t[i - 1][j].first;
                ll up_min = t[i - 1][j].second;
                ll maxval = max({left_max * grid[i][j], left_min * grid[i][j],
                                  up_max * grid[i][j], up_min * grid[i][j]});
                ll minval = min({left_max * grid[i][j], left_min * grid[i][j],
                                  up_max * grid[i][j], up_min * grid[i][j]});
                t[i][j] = {maxval, minval};
            }
        }
        auto [maxprod, minprod] = t[m - 1][n - 1];
        return maxprod < 0 ? -1 : maxprod % mod;
    }
};