class Solution {
public:
    string resultingString(string s) {
        int n= s.size();
        string str="";
        // str.reserve(s.size());

        for(int i = 0; i < s.size(); i++){
            if(!str.empty()){
                if(abs(str.back() - s[i]) == 1){
                    str.pop_back();
                }else if(str.back() == 'z' && s[i] == 'a'){
                    str.pop_back();
                }else if(str.back() == 'a' && s[i] == 'z'){
                    str.pop_back();
                }else{
                    str.push_back(s[i]);
                }
            }else{
                str.push_back(s[i]);
            }
        }

        return str;

    }
};