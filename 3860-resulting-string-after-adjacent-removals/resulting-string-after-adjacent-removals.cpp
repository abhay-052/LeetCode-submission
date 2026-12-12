class Solution {
public:
    string resultingString(string s) {
          int n=s.length();
        for(int i=1;i<(int)s.length();){
           
            if((abs(s[i-1]-s[i])==1||abs(s[i-1]-s[i])==25)){
                
                
                s.erase(i-1,2);i--;
            }
            else i++;
            if(i<1) i=1;
        }
        return s;
    }
};