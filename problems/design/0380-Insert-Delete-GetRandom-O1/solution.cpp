// potd: 2020-06-12, 2021-10-21, 2022-11-29, 2024-01-16 (4x)
// lists: top-interview-150
// meta: difficulty=medium, ac=55.6%, tags=array, hash-table, math, design, randomized
#include <bits/stdc++.h>
using namespace std;

class RandomizedSet {
    vector<int> vals;
    unordered_map<int, int> pos;

public:
    RandomizedSet() {}

    bool insert(int val) {
        if (pos.count(val)) return false;
        pos[val] = vals.size();
        vals.push_back(val);
        return true;
    }

    bool remove(int val) {
        auto it = pos.find(val);
        if (it == pos.end()) return false;
        // swap with last element so pop_back is O(1)
        int idx = it->second;
        int last = vals.back();
        vals[idx] = last;
        pos[last] = idx;
        vals.pop_back();
        pos.erase(it);
        return true;
    }

    int getRandom() {
        return vals[rand() % vals.size()];
    }
};
