class Solution {
public:
    void dfs(vector<vector<char>>&board,int i,int j){
        int n=board.size();
        int m=board[0].size();
        if(i<0||j<0||i>=n||j>=m)return;
        if(board[i][j]=='X'||board[i][j]=='S')return;
        board[i][j]='S';
        dfs(board,i+1,j);
        dfs(board,i,j+1);
        dfs(board,i,j-1);
        dfs(board,i-1,j);
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            if(board[i][0]=='O')dfs(board,i,0);
            if(n>=2&&board[i][m-1]=='O')dfs(board,i,m-1);
        }
        for(int i=1;i<m-1;i++){
            if(board[0][i]=='O')dfs(board,0,i);
            if(m>=2&&board[n-1][i]=='O')dfs(board,n-1,i);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O')board[i][j]='X';
                else if(board[i][j]=='S')board[i][j]='O';
            }
        }
        

    }
};