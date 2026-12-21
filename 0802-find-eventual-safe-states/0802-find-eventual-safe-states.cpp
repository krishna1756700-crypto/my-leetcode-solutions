class Solution {
public:

    bool dfs(vector<int>&visited,int node,vector<vector<int>>&adj){
        visited[node]=3;
        for(int p:adj[node]){
            if(visited[p]==-1||(visited[p]==0&&dfs(visited,p,adj)==false)){
                visited[node]=-1;
                return false;
            }
            if(visited[p]==3){
                visited[node]=-1;return false;
            }

        }
        visited[node]=1;
        return true;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();

        
        vector<int>visited(n,0);
        for(int i=0;i<n;i++){
            if(graph[i].size()==0)visited[i]=1;
        }
        for(int i=0;i<n;i++){
            if(visited[i]==0)dfs(visited,i,graph);
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(visited[i]==1)ans.push_back(i);
        }
        return ans;






    }
};