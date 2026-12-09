class Solution {
public:
    int maxDistinct(string s) {
        set<char> s1;
        int n=s.length();
        for(int i=0;i<n;i++){
            s1.insert(s[i]);
        }
        return s1.size();
    }
};