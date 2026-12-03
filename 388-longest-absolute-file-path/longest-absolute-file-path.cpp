class Solution {
public:
    int lengthLongestPath(string input) {
        stack<int> st;
        st.push(0);

        int ans = 0;

        for (int i = 0; i < input.size();) {
            int depth = 0;

            while (input[i] == '\t') {
                depth++;
                i++;
            }

            int len = 0;
            bool isFile = false;

            while (i < input.size() && input[i] != '\n') {
                if (input[i] == '.')
                    isFile = true;

                len++;
                i++;
            }

            while (st.size() > depth + 1)
                st.pop();

            int curr = st.top() + len;

            if (isFile)
                ans = max(ans, curr);

            st.push(curr + 1);

            i++;
        }

        return ans;
    }
};