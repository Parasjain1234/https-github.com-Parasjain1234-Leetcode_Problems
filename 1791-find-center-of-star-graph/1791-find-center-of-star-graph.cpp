class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n= edges.size()+1;
        vector<vector<int>>adj(n+1);
        for(auto it: edges){
            int u= it[0];
            int v= it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int mx=-1;
        int k=-1;
        for(int i=1; i<=n; i++){
            if (adj[i].size() == n - 1)
           return i;
            // if(mx< adj[i].size()){
            //     mx= adj[i].size();
            //     k=i;
            // }
        }
        return k;
    }
};
