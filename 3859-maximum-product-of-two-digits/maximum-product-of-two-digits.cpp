class Solution {
public:
    int maxProduct(int n) {
        int ans=1,m=-1,a=n,b=-1;
        while(n>0){
            m=max(m,n%10);
            n/=10;
        }int v=0;
        while(a>0){
            if(a%10==m&&v==0) {a/=10;v++;continue;}
            b=max(b,a%10);
            a/=10;
        }
       
        return m*b;
    }
};