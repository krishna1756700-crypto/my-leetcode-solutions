class Solution {
public:
    bool dfs(vector<vector<int>>&adj,int node,vector<int>&visited,int p,int parent){
        if(visited[node]!=0){
            if(p==visited[node])return true;
            return false;
        }
        visited[node]=p;
        for(int child:adj[node]){
            if(child==parent)continue;
            if(dfs(adj,child,visited,-p,node)==false)return false;
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>visited(n,0);
        for(int i=0;i<n;i++){
            if(visited[i]==0&&dfs(graph,i,visited,1,-1)==false)return false;
        }
        return true;
    }
};