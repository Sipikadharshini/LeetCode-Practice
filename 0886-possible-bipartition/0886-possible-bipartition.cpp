class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
         vector<int> color(n+1,0);
        vector<vector<int>> adj(n+1);
        for(int i=0;i<dislikes.size();i++){
            int u=dislikes[i][0];
            int v=dislikes[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for(int i=1;i<=n;i++){
            if(color[i]==0){
                color[i]=1;
                queue<int> q;
                q.push(i);
                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    for(int child:adj[node]){
                        if(color[child]==color[node])return false;
                        if(!color[child]){
                            q.push(child);
                            color[child]=3-color[node];
                        }
                    }
                }
            }
        }
        
        return true;
    }
};