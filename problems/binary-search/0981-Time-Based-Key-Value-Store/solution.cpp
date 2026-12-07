// potd: 2022-10-06
// lists: binary-search
// meta: difficulty=medium, ac=50.3%, tags=hash-table, string, binary-search, design
#include <bits/stdc++.h>
using namespace std;

class TimeMap {
    unordered_map<string, vector<pair<int, string>>> mp;

public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {
        auto it = mp.find(key);
        if (it == mp.end()) return "";
        const auto& v = it->second;
        int l = 0, r = (int)v.size() - 1, idx = -1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (v[mid].first <= timestamp) {
                idx = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        return idx == -1 ? "" : v[idx].second;
    }
};
