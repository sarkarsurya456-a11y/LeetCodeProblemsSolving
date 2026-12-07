class Solution {
public:
    string simplifyPath(string s) {
        stack<string> st;
        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '/') {
                continue;
            }
            string dir = "";
            while (i < s.size() && s[i] != '/') {
                dir = dir + s[i];
                i++;
            }
            if (dir == "." || dir == "") {
                continue;

            } else if (dir == "..") {
                if (!st.empty()) {
                    st.pop();
                }
            } else {
                st.push(dir);
            }
        }

        if (st.empty()) {
            return "/";
        }

        while (!st.empty()) {
            ans = "/" + st.top() + ans;
            st.pop();
        }

        return ans;
    }
};