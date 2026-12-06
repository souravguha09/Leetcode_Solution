class Solution {
    void dfs(int start,unordered_map<int,vector<int>>&adj,vector<int>&path){
        stack<int>st;
        st.push(start);
        path.push_back(start);
        while(!st.empty()){
           int node=st.top();
           if(!adj[node].empty()){
               int negh=adj[node].back();
               adj[node].pop_back();
               st.push(negh);
           }else{
            path.push_back(node);
            st.pop();
           }
        }
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>indegree;
        unordered_map<int,int>outdegree;
        for(int i=0;i<n;i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            indegree[pairs[i][1]]++;
            outdegree[pairs[i][0]]++;
        }

        int startnode=pairs[0][0];
        for(auto & it:adj){
        int edge=it.first;
        if(outdegree[edge]-indegree[edge]==1) {
         startnode=edge;
        break;
        }
        }
        vector<int>path;
        dfs(startnode,adj,path);
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i=0;i<path.size()-2;i++){
          ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};