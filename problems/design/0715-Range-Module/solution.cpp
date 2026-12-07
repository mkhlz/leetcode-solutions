// meta: difficulty=hard, ac=45.8%, tags=design, segment-tree, ordered-set
#include <bits/stdc++.h>
using namespace std;

class RangeModule {
    map<int, int> iv; // [l, r)

public:
    RangeModule() {}

    void addRange(int left, int right) {
        auto it = iv.upper_bound(left);
        if (it != iv.begin() && prev(it)->second >= left) --it;
        while (it != iv.end() && it->first <= right) {
            left = min(left, it->first);
            right = max(right, it->second);
            it = iv.erase(it);
        }
        iv[left] = right;
    }

    bool queryRange(int left, int right) {
        auto it = iv.upper_bound(left);
        if (it == iv.begin()) return false;
        return prev(it)->second >= right;
    }

    void removeRange(int left, int right) {
        auto it = iv.upper_bound(left);
        if (it != iv.begin() && prev(it)->second > left) --it;
        vector<pair<int, int>> addBack;
        while (it != iv.end() && it->first < right) {
            if (it->first < left) addBack.push_back({it->first, left});
            if (it->second > right) addBack.push_back({right, it->second});
            it = iv.erase(it);
        }
        for (auto& [l, r] : addBack) iv[l] = r;
    }
};
