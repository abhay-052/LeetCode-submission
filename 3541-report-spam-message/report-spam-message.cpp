class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& banned) {
        unordered_map<string,int> m;
        int n=message.size(),x=banned.size();
        for(int i=0;i<x;i++){
            m[banned[i]]++;
        }int a=0;
        for(int i=0;i<n;i++){
            if(m[message[i]]!=0) a++;
        }
        if(a>=2) return true;
        return false;
    }
};