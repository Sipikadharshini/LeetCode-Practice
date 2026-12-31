class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>indegree(n+2,0);

        for(auto& e :edges){
            indegree[e[0]]++;
            indegree[e[1]]++;
        }

        for(int i=1;i<=n+1;i++){
            if(indegree[i]>1) return i;
        }
        return -1;
    }
};