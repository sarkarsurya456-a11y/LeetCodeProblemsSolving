class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<char> st;
        stack<int> cnt;
        for (int i = 0; i < s.size(); i++) {
            int count = 1;
            if (!st.empty() && st.top() == s[i]) {
                count = cnt.top() + 1;
            }
            st.push(s[i]);
            cnt.push(count);

            if (count == k) {
                for (int j = 0; j < k; j++) {
                    st.pop();
                    cnt.pop();
                }
            }
        }
        string ans = "";
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};