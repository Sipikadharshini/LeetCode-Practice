class Solution {
public:
   vector<list<int>>graph;
    unordered_set<int>vis;
    int bfs(int src){
        queue<int>qu;
        qu.push(src);
        vis.insert(src);
        int count = 0;
        while(!qu.empty()){
            auto curr = qu.front();
            qu.pop();
            count++;
            for(auto ngh:graph[curr]){
                if(vis.count(ngh)==1) continue;
                vis.insert(ngh);
                qu.push(ngh);
            }
        }
        return count;
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        graph.resize(n);
        for(int i=0;i<edges.size();i++){
            graph[edges[i][0]].push_back(edges[i][1]);
            graph[edges[i][1]].push_back(edges[i][0]);
        }
        vector<int>s;
        for(int i=0;i<n;i++){
            if(vis.count(i)==1) continue;
            int x = bfs(i);
            s.push_back(x);
        }
        long long ans = 0;
        for(int i=0;i<s.size();i++){
            ans += 1LL*(n-s[i])*s[i];
        }
        return ans/2;
    }
};