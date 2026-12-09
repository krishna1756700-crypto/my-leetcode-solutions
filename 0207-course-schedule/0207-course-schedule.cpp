class Solution {
public:
bool dfs(vector<vector<int>>&adj,vector<int>&visited,int n){
    visited[n]=1;
    for(int p:adj[n]){
        if(visited[p]==1)return true;
        else if(visited[p]==0){
            if(dfs(adj,visited,p))return true;
        }
    }
    visited[n]=2;
    return false;
}
    bool cycle(int n,vector<vector<int>>&adj){
        vector<int>visited(n,0);
        for(int i=0;i<n;i++){
            if(visited[i]==0&&dfs(adj,visited,i))return true;
        }
        return false;
    }
    bool canFinish(int n, vector<vector<int>>& edges) {
        vector<vector<int>>adj(n);
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
        }
        return !(cycle(n,adj));
    }
};