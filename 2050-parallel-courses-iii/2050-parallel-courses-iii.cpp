class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>> adj(n+1);
        vector<int> inDegree(n+1);
        vector<int> dp(n+1,0);
        for(auto it:relations){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            inDegree[v]++;
        }
        queue<int> q;
        for(int i=1;i<=n;i++){
            if(inDegree[i]==0){
                q.push(i);
                dp[i]=time[i-1];
            }
        }
        while(!q.empty()){
            auto x=q.front();
            q.pop();
            for(int it:adj[x]){
                dp[it]=max(dp[it],dp[x]+time[it-1]);
                inDegree[it]--;
                if(inDegree[it]==0){
                    q.push(it);
                }
            }
        }
        return *max_element(dp.begin(),dp.end());
    }
};