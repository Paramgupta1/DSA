class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py)
            return;

        if (sz[px] < sz[py])
            swap(px, py);

        parent[py] = px;
        sz[px] += sz[py];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Step 1: Connect all swappable indices
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters by connected component
        vector<vector<int>> groups(n);

        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        // Step 3: Sort characters within each component
        for (int i = 0; i < n; i++) {
            if (groups[i].empty())
                continue;

            string chars = "";

            for (int idx : groups[i])
                chars += s[idx];

            sort(chars.begin(), chars.end());

            // Assign sorted characters to sorted indices
            for (int j = 0; j < groups[i].size(); j++) {
                s[groups[i][j]] = chars[j];
            }
        }

        return s;
    }
};