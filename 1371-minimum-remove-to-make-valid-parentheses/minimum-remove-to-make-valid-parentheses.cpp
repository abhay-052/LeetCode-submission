class Solution {
public:
   string minRemoveToMakeValid(string s) {
    int n = s.length();
    string ans = "", ans1 = "", ans2 = "";
    stack<char> st, st1;

    for (int i = 0; i < n; i++) {
        if (st.size() == 0 && s[i] == ')') { ans1 += ans; ans = ""; continue; }
        if (s[i] == '(') st.push('(');
        if (s[i] == ')') st.pop();
        ans.push_back(s[i]);
    }
    ans1 += ans;
    ans = "";

    for (int i = ans1.length() - 1; i >= 0; i--) {
        if (st1.size() == 0 && ans1[i] == '(') { ans2 += ans; ans = ""; continue; }
        if (ans1[i] == ')') st1.push(')');
        if (ans1[i] == '(') st1.pop();
        ans.push_back(ans1[i]);
    }
    ans2 += ans;
    reverse(ans2.begin(), ans2.end());

    return ans2;
}

};