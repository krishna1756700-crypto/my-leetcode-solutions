class Solution {
public:
    bool dfs(vector<int>&visited,int node,vector<vector<int>>&adj,vector<int>&ans){
    
        visited[node]=-1;
        for(int p:adj[node]){
            if(visited[p]==-1)return true;
            if(visited[p]==0){
                if(dfs(visited,p,adj,ans))return true;
            }
        }
        ans.push_back(node);
        visited[node]=2;
        return false;

    }
    vector<int> findOrder(int num, vector<vector<int>>& pre) {
        vector<int>visited(num,0);
        
        vector<int>ans;
        vector<vector<int>>adj(num);
        int n=pre.size();
        for(int i=0;i<n;i++){
            adj[pre[i][0]].push_back(pre[i][1]);
        }
        for(int i=0;i<num;i++){
            if(visited[i]==0&&dfs(visited,i,adj,ans)==true)return {};
        }
        
        return ans;


    }
};