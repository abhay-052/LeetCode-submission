class Solution {
public:
    bool pr(int n){
       
        for(int i=2;i*i<=n;i++){
            if(n%i==0) return false;
        }
        return true;
    }
    int largestPrime(int n) {
        if(n==1) return 0;
        int ans=2,sum=2,i=3;
        while(sum+i<=n){
            if(pr(i)){
                sum+=i;
                if(pr(sum)){
                    ans=sum;
                }
            }
            i+=2;
        }
        return ans;
    }
};