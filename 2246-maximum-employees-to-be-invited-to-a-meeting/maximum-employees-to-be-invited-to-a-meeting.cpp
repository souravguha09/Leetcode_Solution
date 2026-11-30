class Solution {
    int bfs(int src, unordered_map<int,vector<int>>& adj, vector<bool>&vis)
{   

    queue<pair<int,int>> q;
    q.push({src,0});

    int len=0;
    while (!q.empty())
    {
        auto u = q.front();
        q.pop();

        for (auto v : adj[u.first])
        {
            if(!vis[v]) {
                vis[v]=true;
                q.push({v,u.second+1});
                len=max(len,u.second+1);
                }
        }
    }
    return len;
}
public:
    int maximumInvitations(vector<int>& favorite) {
         int n=favorite.size();
        unordered_map<int,vector<int>>adj;
       
        for(int i=0;i<n;i++){
            adj[favorite[i]].push_back(i);
        }
        int completecycle=0,total=0;
        vector<bool>visited(n,false);

        for(int i=0;i<n;i++){
            if(!visited[i]){
           unordered_map<int,int>mp;
           int curr=i;
           int count=0;
           while(!visited[curr]){
            visited[curr]=true;
             mp[curr]=count;
             count++;
             int nextnode=favorite[curr];
             if(mp.count(nextnode)){
                int len= count-mp[nextnode];
                completecycle=max(completecycle,len);
                if(len==2) {
                    vector<bool>vis(n,false);
                    vis[curr]=true;
                    vis[nextnode]=true;
                    total+=2+bfs(curr,adj,vis)+bfs(nextnode,adj,vis);
                }
                break;
             }
             curr=nextnode;
           }
        }
    }
        return max(total,completecycle);
    }
};