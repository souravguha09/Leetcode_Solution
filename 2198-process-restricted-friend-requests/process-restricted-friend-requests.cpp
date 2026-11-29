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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool>res;
        for(auto& req:requests){
          int u_par=dsu.find(req[0]);
          int v_par=dsu.find(req[1]);
          bool can=true;
          for(auto &rest:restrictions){
            int x_par=dsu.find(rest[0]);
            int y_par=dsu.find(rest[1]);
            
            if((x_par==u_par&&y_par==v_par)||(x_par==v_par&&y_par==u_par)) {
                can =false;
                break;
            }
             
          }
          if(can)
          dsu.Union(req[0],req[1]);
          res.push_back(can);
        }
        return res;
    }
};