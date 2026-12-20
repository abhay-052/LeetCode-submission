class Solution {
public:
    int minOperations(string s) {
        int n=s.length();
        char c=123;
        for(int i=0;i<n;i++){
            if(s[i]=='a')continue;
            c=min(c,s[i]);
        }
        return 'a'-c+26;
    }
};