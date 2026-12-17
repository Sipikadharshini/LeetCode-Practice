class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n = edges.size();
        vector<int> indegree(n, 0);
        vector<bool> visited(n, false);

        // 1. Calculate in-degree for each node
        for (int i = 0; i < n; ++i) {
            if (edges[i] != -1) {
                indegree[edges[i]]++;
            }
        }

        // 2. Push all nodes with 0 incoming edges into the BFS queue
        queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        // 3. BFS to prune all non-cycle nodes (dead-end paths leading into cycles)
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            visited[u] = true;

            int v = edges[u];
            if (v != -1) {
                indegree[v]--;
                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        // 4. Only nodes belonging to cycles remain unvisited; measure each cycle
        int maxLen = -1;
        for (int i = 0; i < n; ++i) {
            if (!visited[i]) {
                int curr = i;
                int len = 0;
                while (!visited[curr]) {
                    visited[curr] = true;
                    curr = edges[curr];
                    len++;
                }
                maxLen = max(maxLen, len);
            }
        }

        return maxLen;
    }
};