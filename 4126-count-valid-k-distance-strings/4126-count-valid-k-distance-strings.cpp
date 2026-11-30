class Solution {
public:
    int countValidStrings(int n, int k) {
        int ans = 1;
         int mod = 1e9 + 7;

        for(int i = 0; i < n; i++) {
            if(i >= k) ans = (ans * 25LL) % mod;
            else ans = (ans * 26LL) % mod;
        }

         return ans;
    }
};