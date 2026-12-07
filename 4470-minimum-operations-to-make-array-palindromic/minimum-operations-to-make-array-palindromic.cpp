class Solution {
public:
    unordered_map<int,int>par;
    int find(int x){
        if(!par.count(x)){
            return par[x]=x;
        }
        if(par[x]!=x){
            par[x]= find(par[x]);
        }
        return par[x];
    }

    int minOperations(vector<int>& nums) {
        int n= nums.size();
        int ans=0;
        for(int i=0; i<n/2; i++){
            int a= find(nums[i]);

            int b= find(nums[n-1-i]);

            if(a!=b){
                par[a]=b;
                ans++;
            }
        }
        return ans;
    }
};