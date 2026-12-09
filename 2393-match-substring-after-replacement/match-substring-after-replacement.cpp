class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n= s.size();
        int m= sub.size();
        map<char,unordered_set<int>>mp;

        for(auto it: mappings){
            mp[it[0]].insert(it[1]);
        }

        for(int i=0; i<=n-m; i++){
            bool ans= true;
            for(int j=0; j<m; j++){
                char c= sub[j];
                char actual= s[i+j];

                if(c!=actual && !mp[c].count(actual)){
                    ans= false;
                    break;
                }
            }

            if(ans) return true;
        }
        return false;
    }
};