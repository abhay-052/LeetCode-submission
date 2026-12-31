class Solution {
public:
    int longestPalindrome(string s) {
        int n=s.length();
        unordered_map<char,int> m;
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        int ans=0;bool odd=false;
        for(auto p:m){
            if(p.second%2==0) ans+=p.second;
            else{
            ans+=p.second-1;
            odd=true;
            }
        }
        return odd ? ans+1 : ans;;
    }
};