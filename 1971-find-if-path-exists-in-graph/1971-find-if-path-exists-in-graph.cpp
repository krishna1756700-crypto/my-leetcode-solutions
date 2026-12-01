class Solution {
public:
    void dfs(vector<vector<int>>&adj,int n,vector<bool>&visited){
        visited[n]=true;
        for(auto p:adj[n]){
            if(!visited[p])dfs(adj,p,visited);
        }
    }
    bool validPath(int n, vector<vector<int>>& e, int source, int destination) {
        vector<vector<int>>adj(n);
        for(auto p:e){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        vector<bool>visited(n,false);
        dfs(adj,source,visited);
        if(visited[destination])return true;return false;
    }
};