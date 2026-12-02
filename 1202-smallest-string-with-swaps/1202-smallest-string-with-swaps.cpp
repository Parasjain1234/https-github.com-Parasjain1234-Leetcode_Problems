class Solution {
public:
    static const int N= 1e5+1;
    vector<int>adj[N];
    bool vis[N]= {};
    void dfs(string &s, int i, vector<char>&chrs, vector<int>&index){

        index.push_back(i);
        chrs.push_back(s[i]);

        vis[i]= true;

        for(auto it: adj[i]){
            if(!vis[it]){
                dfs(s, it, chrs, index);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        for(auto it: pairs){
            int u= it[0];
            int v= it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int i=0; i<s.size(); i++){
            if(!vis[i]){
                vector<char>chrs;
                vector<int>index;

                dfs(s, i, chrs, index);


                sort(chrs.begin(), chrs.end());
                sort(index.begin(), index.end());

                for(int j=0; j<chrs.size(); j++){
                    s[index[j]]= chrs[j];
                }
            }
        }
        return s;
    }
};