class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> revGraph(n);
        vector<int> indegree(n, 0);
        for (int u = 0; u < n; ++u) {
            for (int v : graph[u]) {
                revGraph[v].push_back(u);
                indegree[u]++;
            }
        }
        queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        
        vector<bool> isSafe(n, false);
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            isSafe[curr] = true;
            
            for (int prev : revGraph[curr]) {
                if (--indegree[prev] == 0) {
                    q.push(prev);
                }
            }
        }
        vector<int> safeNodes;
        for (int i = 0; i < n; ++i) {
            if (isSafe[i]) {
                safeNodes.push_back(i);
            }
        }
        return safeNodes;
    }
};
