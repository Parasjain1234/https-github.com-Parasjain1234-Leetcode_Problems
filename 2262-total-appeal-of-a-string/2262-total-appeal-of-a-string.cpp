class Solution {
public:
    long long appealSum(string s) {
        int n= s.size();
        long long ans=0;
        vector<int>lastPos(26, -1);

        for(int i=0; i<n; i++){
            int j= lastPos[s[i]-'a'];
            ans+= 1LL*(i-j)*(n-i);
            lastPos[s[i]-'a']=i;
        }

        return ans;


    }
};