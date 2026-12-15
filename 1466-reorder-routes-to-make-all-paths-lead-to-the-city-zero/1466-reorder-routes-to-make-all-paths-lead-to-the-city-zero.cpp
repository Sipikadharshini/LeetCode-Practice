class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
         vector<vector<int>> adj(n);   // Original directed edges (u -> v)
        vector<vector<int>> back(n);  // Reversed edges (v -> u)

        for (const auto& edge : connections) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            back[v].push_back(u);
        }

        vector<bool> visited(n, false);
        queue<int> q;

        q.push(0);
        visited[0] = true;
        int reversals = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            // 1. Traverse original outgoing edges (pointing away from 0 -> must flip)
            for (int neighbor : adj[curr]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    reversals++;
                    q.push(neighbor);
                }
            }

            // 2. Traverse incoming edges (already pointing toward 0 -> no flip needed)
            for (int neighbor : back[curr]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        return reversals;
    }
};