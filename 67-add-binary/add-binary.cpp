class Solution {
public:
    string addBinary(string a, string b) {
        string ans="";
        int n=a.length(),m=b.length();
        char c='0';
        for(int i=0;i<=min(n,m)-1;i++){
            if(a[n-i-1]=='1'&&b[m-i-1]=='1'){
                if(c=='0'){
                    ans.push_back('0');
                    c='1';
                }
                else{
                    ans.push_back('1');
                    c='1';
                }
            }
            else if(a[n-i-1]=='0'&&b[m-i-1]=='1'){
                if(c=='0'){
                    ans.push_back('1');
                    
                }
                else{
                    ans.push_back('0');
                    c='1';
                }
            }
            else if(a[n-i-1]=='1'&&b[m-i-1]=='0'){
                if(c=='0'){
                    ans.push_back('1');
                    
                }
                else{
                    ans.push_back('0');
                    c='1';
                }
            }
            else {
                if(c=='0'){
                    ans.push_back('0');
                    
                }
                else{
                    ans.push_back('1');
                    c='0';
                }
            }
        }
        for(int i=min(n,m);i<max(n,m);i++){
           if (n>m){ if(a[n-1-i]=='1'&&c=='1'){
                c='1';
                ans.push_back('0');
            }
            else if(a[n-1-i]=='1'&&c=='0'){
               
                ans.push_back('1');
            }
            else if(a[n-1-i]=='0'&&c=='1'){
               c='0';
                ans.push_back('1');
            }
            else ans.push_back('0');
            }
            else { if(b[m-1-i]=='1'&&c=='1'){
                c='1';
                ans.push_back('0');
            }
            else if(b[m-1-i]=='1'&&c=='0'){
               
                ans.push_back('1');
            }
            else if(b[m-1-i]=='0'&&c=='1'){
               c='0';
                ans.push_back('1');
            }
            else ans.push_back('0');
            }
        }
        reverse(ans.begin(),ans.end());
        if(c=='1') return "1"+ans;
        return ans;
    }
};