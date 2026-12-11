class Solution {
public:
    int numSub(string s) {
        int n=s.length();
        int ans=0,mod=1e9+7;char c='1';
        for(int i=0;i<n;i++){
            long long a=0;
            while(i<n&&s[i]==c){
                a++;i++;
            }
            ans=(ans+(a*(a+1))/2)%mod;
            if(a!=0)i--;
        }
        return ans;
    }
};