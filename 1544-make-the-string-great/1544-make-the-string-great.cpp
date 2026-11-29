class Solution {
public:
    string makeGood(string s) {
        stack<char> st;
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (!st.empty() && st.top() != s[i] &&
                tolower(st.top()) == tolower(s[i])) {
                st.pop();
            } 
            else {
                st.push(s[i]);
            }
        }

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
