class Solution {
public:
    int minimumBuckets(string h) {
        int n=h.length(),ans=0;
       
        for(int i=0;i<n;i++){
           if(h[i]=='H')
           {if(i>0&&h[i-1]=='a') continue;
           if(i<n-1&&h[i+1]=='.'){ans++;h[i+1]='a';}
           else if(i>0&&h[i-1]=='.') {ans++;h[i-1]='a';}
           else return -1;}
        }
        return ans;
    }
};