class Solution {
public:
    int minFlips(string target) {
        int n=target.length();
        int ans=0;char c='0';
        for(int i=0;i<n;i++){
            if(c!=target[i]){
                ans++;c=target[i];
            }
        }
        return ans;
    }
};