class Solution {
    struct DSU
{
    vector<int> parent;
    vector<int> rank;

    DSU(int n)
    {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        for (int i = 0; i <= n; i++)
        {
            parent[i] = i;
        }
    }

    int find(int x)
    {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y)
    {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent) return;

        if (rank[x_parent] > rank[y_parent])
        {
            parent[y_parent] = x_parent;
        }
        else if (rank[x_parent] < rank[y_parent])
        {
            parent[x_parent] = y_parent;
        }
        else
        {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }
};
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        DSU dsu(n);
        for(auto&it:pairs){
            dsu.Union(it[0],it[1]);
        }
        string res;
        unordered_map<int,vector<char>>mp;
        for(int i=0;i<n;i++){
           int group= dsu.find(i);
            mp[group].push_back(s[i]);
        }
        for(auto &it:mp){
            sort(it.second.begin(),it.second.end(),greater<char>());
        }
        for(int i=0;i<n;i++){
            int group=dsu.find(i);
            res.push_back(mp[group].back());
            mp[group].pop_back();
        }
        return res;
    }
};