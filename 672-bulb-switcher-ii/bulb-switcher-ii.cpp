class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<string> st;

        for(int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if(cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string s(n, '1');

            for(int i = 0; i < n; i++) {

                if(mask & 1)
                    s[i] = (s[i] == '1') ? '0' : '1';

                if(mask & 2 && (i + 1) % 2 == 0)
                    s[i] = (s[i] == '1') ? '0' : '1';

                if(mask & 4 && (i + 1) % 2 == 1)
                    s[i] = (s[i] == '1') ? '0' : '1';

                if(mask & 8 && (i + 1) % 3 == 1)
                    s[i] = (s[i] == '1') ? '0' : '1';
            }

            st.insert(s);
        }

        return st.size();
    }
};