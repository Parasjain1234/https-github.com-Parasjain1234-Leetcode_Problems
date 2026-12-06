class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n= nums.size();
        vector<int>upadate;
        for(auto i: nums) upadate.push_back(i);
        while(k--){
            for(int i=0; i<n; i++){
                    int ch=0;
                    if(i-1>=0) if(nums[i]>nums[i-1]) {upadate[i]= nums[i]+1; ch++;}
                    
            
                
                   if(i+1<n) if(nums[i]<= nums[i+1]) {upadate[i]= nums[i]-1; ch++;}
                    if(ch==2) upadate[i]= nums[i];
                    // else upadate[i]= nums[i];
               
            }

            nums= upadate;
        }
        return nums;
    }
};