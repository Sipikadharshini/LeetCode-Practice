class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        
        vector<int>visited(n,0);
        vector<vector<int>> adj(n);
        for(auto& road: roads){
            int u=road[0];
            int v=road[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            
        }
        int maxRank=0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int currsize=adj[i].size()+adj[j].size();
                for (int neighbor : adj[i]) {
                    if (neighbor == j) {
                    currsize--;
                    break;
                }

                }
                maxRank = max(maxRank, currsize);
            }
        }
        
        return maxRank;

    }
};