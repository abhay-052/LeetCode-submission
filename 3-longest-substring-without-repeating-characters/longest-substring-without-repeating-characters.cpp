class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        unordered_set<char> c;
        int j=0,ans=0;
        for(int i=0;i<n;i++){
            if(c.count(s[i])==0){
                c.insert(s[i]);
                ans=max(ans,i-j+1);
            }
            else{
                while(c.count(s[i])!=0){
                    c.erase(s[j]);
                    j++;
                }
                c.insert(s[i]);
            }
        }
        return ans;
    }
};