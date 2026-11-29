class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& requiredSignals) {
        vector<vector<pair<int,int>>>adj(n);
        for(auto e: edges){
            adj[e[0]].push_back({e[1], e[2]});
        }

        vector<long long>ans(n,-1), count(n,0);

        priority_queue<pair<long long,int>, vector<pair<long long, int>>, greater<pair<long long, int>>>pq;

        for(auto[v,d]: adj[0]){
            pq.push({d,v});
        }
         ans[0]=0;
        while(!pq.empty()){
            auto[time, u]= pq.top();
            pq.pop();

            if(ans[u]!=-1){
                continue;
            }

            count[u]++;

            if(count[u]== requiredSignals[u]){
                ans[u]=time;
                for(auto [v,t]: adj[u]){
                    pq.push({t+time,v});
                }
            }
        }

        return ans;
    }
};