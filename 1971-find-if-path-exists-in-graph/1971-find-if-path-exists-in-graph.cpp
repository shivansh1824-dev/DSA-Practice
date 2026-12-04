class Solution {
public:
    void dfs(vector<vector<int>>& adj,vector<int>& vis,int x){
        vis[x]=1;
        for(int nbr:adj[x]){
            if(!vis[nbr]){
                dfs(adj,vis,nbr);
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> vis(n,0);
        dfs(adj,vis,source);
        if(!vis[destination]){
            return false;
        }
        return true;
    }
};