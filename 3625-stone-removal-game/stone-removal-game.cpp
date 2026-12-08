class Solution {
public:
    bool canAliceWin(int n) {
        int a=10,b=1;
        while(n>=a){
            n=n-a;
            b++;a--;
        }
        return b%2==0;
    }
};