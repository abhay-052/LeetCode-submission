class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        for(int i=2;i<n-1;i++){
            int x=n;
             string s;
            while(x>0){
              s.push_back(x%i);
                x=x/i;
            }
           
            int a=0,b=s.length()-1;
            while(a<b){
                if(s[a]==s[b]) {a++;b--;}
                else {return false;}

            }
        }
        return true;
    }
};