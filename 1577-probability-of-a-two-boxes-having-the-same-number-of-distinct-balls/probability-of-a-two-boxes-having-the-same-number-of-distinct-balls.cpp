class Solution {
public:
    double total = 0, valid = 0;
    vector<int> balls;
    int n;

    void solve(int idx, int box1, int box2,
               int distinct1, int distinct2, double ways) {

        if (idx == balls.size()) {
            if (box1 == n / 2 && box2 == n / 2) {
                total += ways;

                if (distinct1 == distinct2)
                    valid += ways;
            }
            return;
        }

        int x = balls[idx];

        for (int i = 0; i <= x; i++) {
            int j = x - i;

            int d1 = distinct1 + (i > 0);
            int d2 = distinct2 + (j > 0);

            double w = ways /
                (tgamma(i + 1) * tgamma(j + 1));

            solve(idx + 1, box1 + i, box2 + j,
                  d1, d2, w);
        }
    }

    double getProbability(vector<int>& balls) {
        this->balls = balls;

        n = 0;
        for (int x : balls)
            n += x;

        total = valid = 0;

        solve(0, 0, 0, 0, 0, 1.0);

        return valid / total;
    }
};