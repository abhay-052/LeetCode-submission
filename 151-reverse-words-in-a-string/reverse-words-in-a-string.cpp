class Solution {
public:
    string reverseWords(string s) {
        string ans="",a="";
        int n=s.length();
        for(int i=n-1;i>=0;i--){
            if(s[i]==' '&&a.length()>0){
                reverse(a.begin(),a.end());
                ans+=a+" ";
                a="";
            }
            if(s[i]!=' ')a.push_back(s[i]);
        }reverse(a.begin(),a.end());
        ans+=a;
        if(ans[ans.length()-1]==' ')ans.pop_back();
        return ans;
    }
};