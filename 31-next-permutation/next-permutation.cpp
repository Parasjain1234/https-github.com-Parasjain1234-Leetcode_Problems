// class Solution {
// public:
//     void nextPermutation(vector<int>& nums) {
//        // return next_permutation(nums.begin() , nums.end());
//        vector<int>paras;
//        int k=0;
//        while((next_permutation(nums.begin() , nums.end()) )&& k<1){
//              paras.push_back(nums);
//        }
//         return paras;
        
//     }
// };

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        next_permutation(nums.begin(), nums.end());
    }
};