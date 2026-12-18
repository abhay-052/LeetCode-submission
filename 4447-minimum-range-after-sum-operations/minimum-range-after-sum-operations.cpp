class Solution {
public:
    int minRange(int a, int b, int c) {
        int ma=max(a,max(b,c));
        int mi=min(a,min(b,c));
        int mid=a+b+c-ma-mi;
        if(ma>mi+mid) return mid;
        return ma-mi;
        
    }
};