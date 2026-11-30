class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n= nums.size();
        set<int>st;
        for(auto i: nums) st.insert(i);

        for(int i: st){
            string s= to_string(i);
            reverse(s.begin(), s.end());

            int nu= stoi(s);

            if(!st.count(nu)) return i;
        }
        return -1;
    }
};