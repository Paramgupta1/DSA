class SnapshotArray {
public:
    vector<vector<pair<int, int>>> arr;
    int snapId = 0;

    SnapshotArray(int length) {
        arr.resize(length);
        for (int i = 0; i < length; i++) {
            arr[i].push_back({0, 0});
        }
    }

    void set(int index, int val) {
        arr[index].push_back({snapId, val});
    }

    int snap() {
        return snapId++;
    }

    int get(int index, int snap_id) {
        int s = 0, e = arr[index].size() - 1;
        int ans = 0;

        while (s <= e) {
            int mid = s + (e - s) / 2;

            if (arr[index][mid].first <= snap_id) {
                ans = arr[index][mid].second;
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }

        return ans;
    }
};