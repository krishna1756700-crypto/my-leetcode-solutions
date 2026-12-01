class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int c=0;
        queue<pair<int,int>>q;
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2)q.push({i,j});
            }
        }
        
        while(!q.empty()){
            c++;
            int xx=q.size();
            for(int i=0;i<xx;i++){
                auto p=q.front();
                int x=p.first;
                int y=p.second;
                q.pop();
                if(x<n-1&&grid[x+1][y]==1){
                    grid[x+1][y]=2;
                    q.push({x+1,y});
                }
                if(x>0&&grid[x-1][y]==1){
                    grid[x-1][y]=2;
                    q.push({x-1,y});
                }
                if(y<m-1&&grid[x][y+1]==1){
                    grid[x][y+1]=2;
                    q.push({x,y+1});
                }
                if(y>0&&grid[x][y-1]==1){
                    grid[x][y-1]=2;
                    q.push({x,y-1});
                }

            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++)if(grid[i][j]==1)return -1;
        }
        return max(c-1,0); 
    }
};