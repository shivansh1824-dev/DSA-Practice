class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<int>> distM(m,vector<int>(n,INT_MAX));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,            greater<pair<int,pair<int,int>>>> pq;
        distM[0][0]=0;
        pq.push({0,{0,0}});
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};
        while(!pq.empty()){
            auto x=pq.top();
            int effort=x.first;
            auto pairr=x.second;
            int i=pairr.first;
            int j=pairr.second;
            pq.pop();
            if(effort>distM[i][j]){
                continue;
            }
            if(i==m-1 && j==n-1){
                return effort;
            }
            for(int k=0;k<4;k++){
                int newR=i+dx[k];
                int newC=j+dy[k];
                if(newR<0 || newC<0 || newR>=m || newC>=n){
                    continue;
                }
                int currD=abs(heights[i][j]-heights[newR][newC]);
                int minEffort=max(effort,currD);
                if(minEffort<distM[newR][newC]){
                    distM[newR][newC]=minEffort;
                    pq.push({minEffort,{newR,newC}});
                }
            }
        }
        return distM[m-1][n-1];
    }
};