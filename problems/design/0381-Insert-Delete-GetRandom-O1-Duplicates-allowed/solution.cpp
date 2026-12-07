// meta: difficulty=hard, ac=37.3%, tags=array, hash-table, math, design, randomized
#include <bits/stdc++.h>
using namespace std;

class RandomizedCollection {
    vector<pair<int, int>> vals; // {val, index in pos[val]}
    unordered_map<int, vector<int>> pos;

public:
    RandomizedCollection() {}

    bool insert(int val) {
        bool fresh = !pos.count(val) || pos[val].empty();
        pos[val].push_back(vals.size());
        vals.push_back({val, (int)pos[val].size() - 1});
        return fresh;
    }

    bool remove(int val) {
        if (!pos.count(val) || pos[val].empty()) return false;
        int idx = pos[val].back();
        pos[val].pop_back();

        auto [lastVal, lastPosIdx] = vals.back();
        if (idx < (int)vals.size() - 1) {
            vals[idx] = {lastVal, lastPosIdx};
            pos[lastVal][lastPosIdx] = idx;
        }
        vals.pop_back();
        return true;
    }

    int getRandom() {
        return vals[rand() % vals.size()].first;
    }
};
