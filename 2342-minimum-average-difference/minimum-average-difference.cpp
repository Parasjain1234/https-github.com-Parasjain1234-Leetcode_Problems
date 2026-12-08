class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n= nums.size();
        vector<long long>prefix(n);
         long long sum=0;
        for(int i=0; i<n; i++){
            sum+= nums[i];
            prefix[i]= sum;
        }

        vector<int>arr= nums;
        reverse(arr.begin(), arr.end());
        vector<long long>suffix;
        long long s=0;
        for(auto i: arr){
            s+=i;
            suffix.push_back(s);
        }
        reverse(suffix.begin(), suffix.end());
        suffix.push_back(0);

        


        int mn= INT_MAX;
        int idx=0;
        for(int i=0; i<n; i++){
           
             int p = 0;
           if(n-(i+1) != 0){
                  p = suffix[i+1]/(n-(i+1));
            }

           int ans = abs((prefix[i]/(i+1)) - p);
            if(ans<mn){
                mn=ans;
                idx=i;
            }
        }

        return idx;

        
    }
};