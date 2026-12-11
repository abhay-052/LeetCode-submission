class Solution {
public:
    int countHomogenous(string s) {
        int n=s.length();
        int mod=1e9+7,ans=0;
        for(int i=0;i<n;i++){
            long long a=0;char c=s[i];
            while(i<n&&s[i]==c){
                a++;i++;
            }
            ans=(ans+(a*(a+1))/2)%mod;i--;
        }
        return ans;
    }
};