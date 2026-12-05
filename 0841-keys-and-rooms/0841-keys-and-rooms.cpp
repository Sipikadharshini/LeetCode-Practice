class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
      int n = rooms.size();
        vector<bool> vis(n, false);
        queue<int> q;

        q.push(0);
        vis[0] = true;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            for (int i = 0; i < rooms[curr].size(); i++) {
                int key = rooms[curr][i];

                if (!vis[key]) {
                    vis[key] = true;
                    q.push(key);
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                return false;
            }
        }

        return true;
    }
};