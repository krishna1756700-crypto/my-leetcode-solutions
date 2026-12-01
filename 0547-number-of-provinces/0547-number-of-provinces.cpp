class Solution {
public:
    void dfs(vector<vector<int>>&adj,int no,vector<bool>&visited){
        visited[no]=1;
        for(auto p:adj[no]){
            if(!visited[p])dfs(adj,p,visited);
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();

        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1)adj[i].push_back(j);
            }
        }
        vector<bool>visited(n,false);
        int c=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                c++;
                dfs(adj,i,visited);
            }
        }
        return c;

    }
};