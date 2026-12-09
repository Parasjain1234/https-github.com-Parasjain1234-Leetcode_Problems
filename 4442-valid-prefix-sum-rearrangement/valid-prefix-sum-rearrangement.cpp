class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n= nums.size();
        long long s2= accumulate(nums.begin(), nums.end(), 0LL);
        if(s2==k) return {};

        // unordered_set<long long>stt1;
        //    long long sum1=0;
        //    for(auto i: nums){
        //     sum1+=i;
        //     stt1.insert(sum1);
        //     if(sum1==k) break;
        //    }
        //    if(!stt1.count(k)) return nums;


        // for(int i=0; i<n/2+1; i++){
        //    int ft= nums[0];
        //    nums.erase(nums.begin());
        //    nums.push_back(ft);

        //    unordered_set<long long>stt;
        //    long long sum=0;
        //    for(auto i: nums){
        //     sum+=i;
        //     stt.insert(sum);
        //     if(sum==k) break;
        //    }
        //    if(!stt.count(k)) return nums;
        // }

        // return nums;

        // vector<int>arr, brr;
        // for(auto i: nums){
        //      if(i>k) arr.push_back(i);
        //      else brr.push_back(i);
        // }

        // sort(arr.begin(), arr.end());
        // reverse(arr.begin(), arr.end());

        //  sort(brr.begin(), brr.end());
        // reverse(brr.begin(), brr.end());
        // for(int i=0; i<arr.size(); i++) nums[i]= arr[i];
        // for(int j=arr.size(); j<brr.size()+arr.size(); j++) nums[j]= brr[j-arr.size()];

        // return nums;
        sort(nums.begin(), nums.end());
        long long s1=0LL;
        for(int i=0; i<n-1; i++){
            s1+= nums[i];

            if(s1==k){
                s1-=nums[i];
                if(nums[0]== nums[n-1]) return {};
                else if(nums[n-1]> nums[i]) swap(nums[i], nums[n-1]);
                else swap(nums[n-1], nums[0]);
                s1+= nums[i];
            }
        }

        return nums;



    }

};