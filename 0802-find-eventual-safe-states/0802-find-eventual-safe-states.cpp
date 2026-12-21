class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>v(n);
        for(int i=0;i<n;i++){
            v[i]=graph[i].size();
        }
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j:graph[i]){
                adj[j].push_back(i);
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(v[i]==0)q.push(i);
        }
        vector<int>ans;
        while(!q.empty()){
            int p=q.front();
            q.pop();
            ans.push_back(p);
            for(int j:adj[p]){
                v[j]--;
                if(v[j]==0)q.push(j);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};