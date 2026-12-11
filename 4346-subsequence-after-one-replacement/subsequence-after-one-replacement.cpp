class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        int a = 0, b = 0;

        for (char c : t) {
            int x = a, y = b;

            if (x < n && s[x] == c)
                a++;

            if (y < n && s[y] == c)
                b++;

            if (x < n)
                b = max(b, x + 1);
        }

        return b == n;
    }
};