class Solution {
public:
    string removeDuplicateLetters(string s) {

        vector<int> last(26, -1);
        vector<bool> visited(26, false);

        stack<char> st;

        // Find last occurrence of every character
        for(int i = 0; i < s.size(); i++) {
            last[s[i] - 'a'] = i;
        }

        for(int i = 0; i < s.size(); i++) {

            char ch = s[i];

            // If already present, skip
            if(visited[ch - 'a']) {
                continue;
            }

            // Monotonic stack logic
            while(!st.empty() &&
                  st.top() > ch &&
                  last[st.top() - 'a'] > i) {

                visited[st.top() - 'a'] = false;
                st.pop();
            }

            st.push(ch);
            visited[ch - 'a'] = true;
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
