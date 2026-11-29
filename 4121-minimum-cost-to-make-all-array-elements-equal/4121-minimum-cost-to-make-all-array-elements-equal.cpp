


       
   
class Solution {
public:
    long long minCost(vector<int>& nums) {
        int n= nums.size();
        long long mn= LLONG_MAX;
        for(int i=0; i<n; ){
            int j= i;

            while(j+1<n && nums[j]== nums[j+1]){
                j++;
            }

            if(i+1<n && j>=1){
                mn= min(mn, i*1LL*nums[i]+ (nums[i]*1LL)*(n-j-1));
            }

            i= j+1;
        }

        return mn;

    }
};