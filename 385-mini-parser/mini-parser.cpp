class Solution {
public:
    NestedInteger deserialize(string s) {
        if (s[0] != '[')
            return NestedInteger(stoi(s));

        stack<NestedInteger> st;
        int num = 0, sign = 1;
        bool negative = false;

        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '[') {
                st.push(NestedInteger());
            }

            else if (s[i] == '-' ) {
                negative = true;
            }

            else if (isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
            }

            else if (s[i] == ',' || s[i] == ']') {

                if (isdigit(s[i - 1])) {
                    if (negative)
                        num = -num;

                    st.top().add(NestedInteger(num));

                    num = 0;
                    negative = false;
                }

                if (s[i] == ']' && st.size() > 1) {
                    NestedInteger curr = st.top();
                    st.pop();
                    st.top().add(curr);
                }
            }
        }

        return st.top();
    }
};