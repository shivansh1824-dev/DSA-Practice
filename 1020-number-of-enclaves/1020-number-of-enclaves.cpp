class Solution {
public:
    void dfs(vector<vector<int>>& grid,vector<vector<bool>>& vis,int i,int j){
        int r=grid.size();
        int c=grid[0].size();
        vis[i][j]=1;
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};
        for(int k=0;k<4;k++){
            int newR=i+dx[k];
            int newC=j+dy[k];
            if(newR<0 || newC<0 || newR>=r || newC>=c || grid[newR][newC]==0 || vis[newR][newC]){
                continue;
            }
            dfs(grid,vis,newR,newC);
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int count=0;
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if((i==0 || j==0 || i==m-1 || j==n-1) && grid[i][j]==1 && !vis[i][j]){
                    dfs(grid,vis,i,j);
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    count++;
                }
            }
        }
        return count;
    }
};