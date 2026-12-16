class Solution {
public:
    int longestSubarray(vector<int>& nums) {
       int n= nums.size();
       vector<int>left(n,1), right(n,1);
       for(int i=1; i<n; i++){
        if(nums[i-1]<=nums[i]) left[i]=left[i-1]+1;
       }

       for(int i=n-2; i>=0; i--){
        if(nums[i+1]>=nums[i]) right[i]=right[i+1]+1;
       }
       int c=1;
    //    for(int i=1; i<n; i++){
    //         if(nums[i]>=nums[i-1]){
    //             left[i]= ++c;
    //         }
    //         else c=0;
    //    }
    //   int mx= *max_element(left.begin(), left.end());
    //    reverse(nums.begin(), nums.end());
    //    vector<int>right(n,1);
    //    c=1;
    //    for(int i=1; i<n; i++){
    //         if(nums[i]<=nums[i-1]){
    //             right[i]= ++c;
    //         }
    //         else c=1;
    //    }
    //    reverse(nums.begin(), nums.end());
    //    reverse(right.begin(), right.end());
       

    //    int mx= *max_element(right.begin(), right.end());
    int maxi=1;
    for(int i=0; i<n; i++){
        maxi= max(maxi, left[i]);
        maxi= max(maxi,right[i]);

        if(i>0 && i<n-1 && nums[i-1]<=nums[i+1]){
            maxi= max(maxi, left[i-1]+right[i+1]+1);
        }

        if(i>0){
            maxi = max(maxi, left[i-1]+1);
        }
        if(i+1<n) maxi= max(maxi, right[i+1]+1);
    }

    return maxi;
    }
};