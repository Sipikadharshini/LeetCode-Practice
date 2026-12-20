class Solution {
public:
     bool isSimilar(string &s1, string &s2) {
        int m = s1.length();
        int diff = 0;
        for (int i = 0; i < m; i++) {
            if (s1[i] != s2[i]) {
                diff++;
            }
        }
        return diff == 2 || diff == 0;
    }
    void bfs(int startNode, unordered_map<int, vector<int>>& adj, vector<bool>& isVisited) {
        queue<int> q;
        q.push(startNode);
        isVisited[startNode] = true;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int &v : adj[u]) {
                if (!isVisited[v]) {
                    isVisited[v] = true;
                    q.push(v);
                }
            }
        }
    }
    int numSimilarGroups(vector<string>& strs) {
        int n = strs.size();
        unordered_map<int, vector<int>> adj;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (isSimilar(strs[i], strs[j])) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        vector<bool> isVisited(n, false);
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (!isVisited[i]) {
                bfs(i, adj, isVisited);
                count++;
            }
        }
        return count;
    }
};