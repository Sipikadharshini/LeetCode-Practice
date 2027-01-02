class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);
        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        vector<set<int>> ancestors(n);
        queue<int> q;
        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
        while(!q.empty()) {
            int u = q.front();
            q.pop();
            for(auto v : adj[u]) {
                ancestors[v].insert(u);
                for(auto x : ancestors[u]) {
                    ancestors[v].insert(x);
                }
                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
        vector<vector<int>> ans(n);
        for(int i = 0; i < n; i++) {
            for(auto x : ancestors[i]) {
                ans[i].push_back(x);
            }
        }

        return ans;
    }
};