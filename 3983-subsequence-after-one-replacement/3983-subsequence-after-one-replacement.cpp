// class Solution {
// public:
//     bool canMakeSubsequence(string s, string t) {
//         map<char, int>mp1, mp2;
//         for(auto it: s){
//             mp1[it]++;
//         }
//         for(auto i: t) mp2[i]++;
//         int c=0;
//         for(auto it: mp1){
//             if(mp2.find(it.first)== mp2.end()){
//                 c+= it.second;
//             }
//             else {
//                 if(mp2[it.first]< mp1[it.first]){
//                     c+= (mp1[it.first]- mp2[it.first]);
//                 }
//             }
//         }
//         if(c) return false;
//         return true;
//     }
// };
class Solution {
public:
    int n,m;
    int solve(string &s, string &t, int idx1, int idx2){
        
        if(idx1<0|| idx2<0) return 0;
       // if(s[idx1]== t[idx2]) return 1+solve(s, t, idx1-1, idx2-1);
       if(s[idx1] == t[idx2] || 
   (s[idx1] == 'z' ? 'a' : s[idx1]+1) == t[idx2])return 1+solve(s, t, idx1-1, idx2-1);
        return 0+ max(solve(s, t, idx1-1, idx2), solve(s,t, idx1, idx2-1));
    }
    bool canMakeSubsequence(string s, string t) { 
        int i=0,j=0;
        m=s.size();
        
        n= t.size();
        if(m>n) return false;
       
        for(auto c: t){
            if(s[i]==c) i++;
            i= max(i, j+1);
            if(s[j]==c)j++;
            if(i==m || j==n) return true;
        }
        return false;


    }
};