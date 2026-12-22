class Solution {
public:
    bool makeStringsEqual(string s, string target) {
        int a=0,b=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='1') a++;
            if(target[i]=='1') b++;
        }
        if(a==b) return true;
        return !(a==0||b==0);
    }
};