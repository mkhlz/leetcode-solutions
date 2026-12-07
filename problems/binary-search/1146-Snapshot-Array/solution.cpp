// potd: 2023-06-11
// lists: binary-search
// meta: difficulty=medium, ac=36.8%, tags=array, hash-table, binary-search, design, persistent-data-structure
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class SnapshotArray {
    int snapId = 0;
    vector<vector<pii>> hist;

public:
    SnapshotArray(int length) : hist(length, {{0, 0}}) {}

    void set(int index, int val) {
        if (hist[index].back().first == snapId) hist[index].back().second = val;
        else hist[index].push_back({snapId, val});
    }

    int snap() { return snapId++; }

    int get(int index, int snap_id) {
        auto it = upper_bound(hist[index].begin(), hist[index].end(), pii{snap_id, INT_MAX});
        return prev(it)->second;
    }
};
