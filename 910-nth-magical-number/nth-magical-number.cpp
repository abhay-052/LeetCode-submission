class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        long long an=0,l=lcm((long long)a,(long long)b),i=0;
        long long c=l/a,d=l/b,e=c+d-1;
        long long f=n%e,mod=1e9+7,g=1,h=1;
        if(f==0) return ((n/e%mod)*l%mod)%mod;
        while(i!=f){
            if((long long)a*g<(long long)b*h){
                an=a*g%mod;g++;
            }
            else {
                an=b*h%mod;h++;
            }
            i++;
        }
        return (((n/e%mod)*l%mod)+an%mod)%mod;
    }
};