class Solution {
public:
    int secondHighest(string s) {
        int a=-1,ans=-1;
        for(int i=0;i<s.length();i++){
            if(s[i]>='0'&&s[i]<='9'&&s[i]-'0'>a) a=s[i]-'0';
        }
        for(int i=0;i<s.length();i++){
            if(s[i]>='0'&&s[i]<='9'&&s[i]-'0'<a) ans=max(s[i]-'0',ans);
        }
        return ans;
    }
};