class Solution {
public:
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {

        vector<vector<int>> adj(n);

        for(auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> parent(n, -1);
        vector<int> order;

        queue<int> q;
        q.push(0);
        parent[0] = 0;

        // BFS traversal
        while(!q.empty()) {

            int node = q.front();
            q.pop();

            order.push_back(node);

            for(int child : adj[node]) {

                if(parent[child] == -1) {
                    parent[child] = node;
                    q.push(child);
                }
            }
        }

        vector<vector<int>> count(n, vector<int>(26, 0));
        vector<int> ans(n, 0);

        // Process nodes in reverse BFS order
        for(int i = n - 1; i >= 0; i--) {

            int node = order[i];

            count[node][labels[node] - 'a']++;

            ans[node] = count[node][labels[node] - 'a'];

            if(node != 0) {
                for(int j = 0; j < 26; j++) {
                    count[parent[node]][j] += count[node][j];
                }
            }
        }

        return ans;
    }
};