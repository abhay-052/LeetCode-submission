class Solution {
public:
    int hammingDistance(int x, int y) {
        vector<int> a(32,0),b(32,0);int j=0;
        while(x>0){
            if(x%2==1) a[j]=1;
            j++;x/=2;
        }j=0;
         while(y>0){
            if(y%2==1) b[j]=1;
            j++;y/=2;
        }int ans=0;
        for(int i=0;i<32;i++){
            if(a[i]!=b[i]) ans++;
        }
        return ans;
    }
};