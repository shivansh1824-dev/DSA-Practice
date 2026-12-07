class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int,double>>> adj(n);
        vector<double> prob(n,0.0);
        for(int i=0;i<succProb.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back({v,succProb[i]});
            adj[v].push_back({u,succProb[i]});
        }
        priority_queue<pair<double,int>> pq;
        prob[start_node]=1.0;
        pq.push({1,start_node});
        while(!pq.empty()){
            auto it=pq.top();
            double currP=it.first;
            int node=it.second;
            pq.pop();
            for(auto nbr:adj[node]){
                int adjN=nbr.first;
                double adjP=nbr.second;
                double newProb=currP*adjP;
                if(newProb>prob[adjN]){
                    prob[adjN]=newProb;
                    pq.push({newProb,adjN});
                }
            }
        }
        return prob[end_node];
    }
};