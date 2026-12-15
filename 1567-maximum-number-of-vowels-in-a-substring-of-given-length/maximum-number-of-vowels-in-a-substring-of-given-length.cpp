class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.length(),a=0;
        for(int i=0;i<k;i++){
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u') a++;
        }int ans=a;
        for(int i=k;i<n;i++){
            if(s[i-k]=='a'||s[i-k]=='e'||s[i-k]=='i'||s[i-k]=='o'||s[i-k]=='u') a--;
            if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u') a++;
            ans=max(ans,a);
        }
        return ans;
    }
};