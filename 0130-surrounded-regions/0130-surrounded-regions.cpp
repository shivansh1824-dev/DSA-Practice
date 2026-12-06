class Solution {
public:
    void dfs(vector<vector<char>>& board,vector<vector<bool>>& vis,int i,int j){
        int r=board.size();
        int c=board[0].size();
        vis[i][j]=1;
        board[i][j]='T';
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};
        for(int k=0;k<4;k++){
            int newR=i+dx[k];
            int newC=j+dy[k];
            if(newR<0 || newC<0 || newR>=r || newC>=c || board[newR][newC]=='X' || vis[newR][newC]){
                continue;
            }
            dfs(board,vis,newR,newC);
        }
    }
    void solve(vector<vector<char>>& board) {
        int m=board.size();
        int n=board[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if((i==0 || j==0 || i==m-1 || j==n-1) && board[i][j]=='O' && !vis[i][j]){
                    dfs(board,vis,i,j);
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O'){
                    board[i][j]='X';
                }else if(board[i][j]=='T'){
                    board[i][j]='O';
                }
            }
        }
    }
};