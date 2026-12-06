class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<int> inDegree(numCourses,0);
        vector<vector<int>> adj(n);
        for(auto x:prerequisites){
            adj[x[1]].push_back(x[0]);
            inDegree[x[0]]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(inDegree[i]==0){
                q.push(i);
            }
        }
        vector<int> ans;
        while(!q.empty()){
            int curr=q.front();
            q.pop();
            ans.push_back(curr);
            for(auto nbr:adj[curr]){
                inDegree[nbr]--;
                if(inDegree[nbr]==0){
                    q.push(nbr);
                }
            }
        }
        if(ans.size()!=n){
            return {};
        }
        return ans;
    }
};