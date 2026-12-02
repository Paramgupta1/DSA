class Solution {
public:
    vector<double> sampleStats(vector<int>& count) {
        double mini = -1, maxi = -1;
        double mean = 0, median = 0, mode = 0;

        long long total = 0, sum = 0;
        int maxFreq = 0;

        // Find minimum, maximum, mean and mode
        for (int i = 0; i < 256; i++) {
            if (count[i] > 0) {
                if (mini == -1)
                    mini = i;

                maxi = i;

                total += count[i];
                sum += (long long)i * count[i];

                if (count[i] > maxFreq) {
                    maxFreq = count[i];
                    mode = i;
                }
            }
        }

        mean = (double)sum / total;

        // Find median
        long long mid1 = (total + 1) / 2;
        long long mid2 = (total + 2) / 2;

        long long curr = 0;
        double val1 = 0, val2 = 0;

        for (int i = 0; i < 256; i++) {
            curr += count[i];

            if (curr >= mid1 && val1 == 0)
                val1 = i;

            if (curr >= mid2) {
                val2 = i;
                break;
            }
        }

        median = (val1 + val2) / 2.0;

        return {mini, maxi, mean, median, mode};
    }
};