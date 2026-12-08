class Solution {
public:
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        vector<vector<int>> graph(n);

        for (auto& e : edges) {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }

       
        vector<int> parent(n, -2);
        parent[0] = -1;

        queue<int> q;
        q.push(0);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : graph[u]) {
                if (parent[v] != -2) continue;

                parent[v] = u;
                q.push(v);
            }
        }

        vector<bool> used(n, false);

        int requiredEdges = 0;

        for (int v = 0; v < n; ++v) {
            if (!hasApple[v]) continue;

            int u = v;

            while (parent[u] != -1 && !used[u]) {
                used[u] = true;
                ++requiredEdges;
                u = parent[u];
            }
        }

        return 2 * requiredEdges;
    }
};