class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // int n= nums.size();
        // unordered_set<int>st;
        // for(auto it: nums) st.insert(it);
        // unordered_map<int,int>mp;
        // for(int i=0; i<n; i++) mp[nums[i]]=i;

        // for(auto it: operations){
        //     int u= it[0];
        //     int v= it[1];
        //     if(st.count(u) && !st.count(v)){
               
        //         nums[mp[u]]=v;
        //         st.erase(u);
        //         st.insert(v);
        //     }
        // }
        // return nums;

        int n = nums.size();

        unordered_set<int> st;
        unordered_map<int, vector<int>> mp;

         for(int i = 0; i < n; i++) {
             st.insert(nums[i]);
             mp[nums[i]].push_back(i);
         }

for(auto it : operations) {
    int u = it[0];
    int v = it[1];

    if(st.count(u) && !st.count(v)) {
        for(auto idx : mp[u]) {
            nums[idx] = v;
            break;
        }

        mp[v] = mp[u];
        mp.erase(u);

        st.erase(u);
        st.insert(v);
    }
}

return nums;
    }
};