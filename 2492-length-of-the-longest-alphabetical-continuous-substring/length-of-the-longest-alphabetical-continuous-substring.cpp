class Solution {
public:
    int longestContinuousSubstring(string s) {
        int n=s.length(),ans=0;int a=1;
        for(int i=0;i<n-1;i++){
            if(s[i+1]-s[i]==1) a++;
            else{
                ans=max(ans,a);
                a=1;
            }
        }
        return max(ans,a);
    }
};