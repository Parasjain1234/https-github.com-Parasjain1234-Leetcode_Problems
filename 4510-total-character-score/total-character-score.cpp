class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char, int>mp;
        for(auto it: word) mp[it]++;

        int n=chars.size();
        int ans=0;
        for(int i=0; i<n; i++){
            char ch= chars[i];
            int l= limits[i];
            ans+= min(l, mp[ch]);
        }

        return ans;
    }
};