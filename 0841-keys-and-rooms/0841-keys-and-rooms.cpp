class Solution {
public:
    void dfs(vector<bool>&visited,vector<vector<int>>&rooms,int n){
        visited[n]=true;
        for(auto p:rooms[n]){
            if(!visited[p])dfs(visited,rooms,p);
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool>visited(n,false);
        dfs(visited,rooms,0);
        for(int i=0;i<n;i++){
            if(!visited[i])return false;
        }
        return true;

    }
};