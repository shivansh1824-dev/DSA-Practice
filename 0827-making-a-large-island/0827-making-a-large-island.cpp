class Solution {
public:
    int dfs(vector<vector<int>>& grid, int i, int j, int id) {
        int n = grid.size();
        if(i < 0 || j < 0 || i >= n || j >= n || grid[i][j] != 1) {
            return 0;
        }
        grid[i][j] = id;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        int area = 1;
        for(int k = 0; k < 4; k++) {
            int newR = i + dx[k];
            int newC = j + dy[k];
            area += dfs(grid, newR, newC, id);
        }
        return area;
    }
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        unordered_map<int,int> mp;
        int id=2;
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int area=dfs(grid,i,j,id);
                    mp[id]=area;
                    ans=max(ans,area);
                    id++;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    unordered_set<int> s;
                    int area=1;
                    int dx[]={-1,1,0,0};
                    int dy[]={0,0,-1,1};
                    for(int k=0;k<4;k++){
                        int newR=i+dx[k];
                        int newC=j+dy[k];
                        if(newR>=0 && newC>=0 && newR<n && newC<n && grid[newR][newC]>0){
                            s.insert(grid[newR][newC]);
                        }
                    }
                    for(auto x:s){
                        area+=mp[x];
                    }
                    ans=max(ans,area);
                }
            }
        }
        return ans==0?1:ans;
    }
};