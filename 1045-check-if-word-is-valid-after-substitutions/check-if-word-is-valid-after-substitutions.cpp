class Solution {
public:
    bool isValid(string s) {
        vector<char> st;
        for(int i=0;i<s.length();i++){
            if(s[i]=='c'){
                if(st.size()<2||st[st.size()-1]!='b'||st[st.size()-2]!='a') return false;
                st.pop_back();st.pop_back();
            }
            else{
                st.push_back(s[i]);
            }
        }if(st.size()==0) return true;
        return false;
    }
};