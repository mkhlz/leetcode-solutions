// potd: 2023-01-28
// meta: difficulty=hard, ac=60.9%, tags=hash-table, binary-search, union-find, design, data-stream, ordered-set
#include <bits/stdc++.h>
using namespace std;

class SummaryRanges {
    map<int, int> iv; // start -> end

public:
    SummaryRanges() {}

    void addNum(int value) {
        auto it = iv.upper_bound(value);
        bool mergeLeft = false, mergeRight = false;
        if (it != iv.begin()) {
            auto prevIt = prev(it);
            if (prevIt->second >= value) return;
            if (prevIt->second + 1 == value) mergeLeft = true;
        }
        if (it != iv.end() && it->first == value + 1) mergeRight = true;

        if (mergeLeft && mergeRight) {
            prev(it)->second = it->second;
            iv.erase(it);
        } else if (mergeLeft) {
            prev(it)->second = value;
        } else if (mergeRight) {
            int end = it->second;
            iv.erase(it);
            iv[value] = end;
        } else {
            iv[value] = value;
        }
    }

    vector<vector<int>> getIntervals() {
        vector<vector<int>> res;
        for (auto& [l, r] : iv) res.push_back({l, r});
        return res;
    }
};
