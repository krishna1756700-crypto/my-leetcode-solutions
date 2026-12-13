class Solution {
public:
    void dfs(vector<vector<int>>&ima,int x,int y,int  color,int old,vector<vector<bool>>&visited){
        ima[x][y]=color;
        visited[x][y]=true;
        int n=ima.size();
        int m=ima[0].size();
        if(x>=1&&ima[x-1][y]==old&&!visited[x-1][y])dfs(ima,x-1,y,color,old,visited);
        if(x+1<n&&ima[x+1][y]==old&&!visited[x+1][y])dfs(ima,x+1,y,color,old,visited);
        if(y+1<m&&ima[x][y+1]==old&&!visited[x][y+1])dfs(ima,x,y+1,color,old,visited);
        if(y-1>=0&&ima[x][y-1]==old&&!visited[x][y-1])dfs(ima,x,y-1,color,old,visited);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        vector<vector<bool>>visited(n,vector<bool>(m));
        dfs(image,sr,sc,color,image[sr][sc],visited);
        return image;
    }
};