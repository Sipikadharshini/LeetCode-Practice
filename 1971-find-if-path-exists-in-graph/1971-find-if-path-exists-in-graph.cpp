class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<bool>visited(n,false);
        queue<int> q;
        visited[source]=true;
        q.push(source);

        vector<vector<int>> adj(n);
       for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        while(!q.empty()){
            int node=q.front();
            q.pop();
            if (node == destination)
                return true;
            for(int neighbor:adj[node]){
                if(neighbor==destination) return true;
                if(!visited[neighbor]){
                    visited[neighbor]=true;
                    q.push(neighbor);
                }
            }
        }
        return false;

    }
};