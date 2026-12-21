class Solution {
public:
    vector<int> findOrder(int num, vector<vector<int>>& pre) {
        int n=pre.size();
        vector<int>v(num,0);
        vector<vector<int>>adj(num);
        for(int i=0;i<n;i++){
            adj[pre[i][1]].push_back(pre[i][0]);
            v[pre[i][0]]++;
        }
        queue<int>q;
        for(int i=0;i<num;i++){
            if(v[i]==0)q.push(i);
        }
        vector<int>ans;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            ans.push_back(x);
            for(int z:adj[x]){
                v[z]--;
                if(v[z]==0)q.push(z);
            }

        }
        if(ans.size()!=num)return{};
        return ans;
    }
};