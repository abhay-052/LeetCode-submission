class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& m) {
        int n1=s.length(),n2=sub.length(),n3=m.size();
        unordered_map<string,int> m1;
        for(int i=0;i<n3;i++){
            string s2;
            s2.push_back(m[i][0]);
            s2.push_back(m[i][1]);
            m1[s2]=m[i][1];
        }
        vector<string> v;
        for(int j=0;j<=n1-n2;j++){
            string s1=s.substr(j,n2);
            
            for(int i=0;i<n2;i++){
                if(sub[i]==s1[i]) {
                    if(i==n2-1) return true;
                }
                else{
                    string s2;
                    s2.push_back(sub[i]);
                    s2.push_back(s1[i]);
                    if(m1.count(s2)!=0){
                        if(i==n2-1) return true;

                    }
                    else {
                        break;
                    }
                }
                
            }
        }
        return false;
    }
};