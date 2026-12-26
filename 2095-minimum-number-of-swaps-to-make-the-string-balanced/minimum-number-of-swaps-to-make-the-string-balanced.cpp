class Solution {
public:
    int minSwaps(string s) {
        int n=s.length(),a=0;
        stack<char> st;
        for(int i=0;i<n;i++){
            if(s[i]=='[') st.push('[');
            else{
                if(st.size()!=0) st.pop();
                else a++;
            }
        }
        return(a+1)/2;
    }
};