// potd: 2022-09-15
// meta: difficulty=medium, ac=41.0%, tags=array, hash-table, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        if (changed.size() % 2 != 0) return {};
        sort(changed.begin(), changed.end());
        unordered_map<int, int> cnt;
        for (int x : changed) cnt[x]++;
        vector<int> orig;
        for (int x : changed) {
            if (cnt[x] == 0) continue;
            cnt[x]--;
            if (cnt[2 * x] == 0) return {};
            cnt[2 * x]--;
            orig.push_back(x);
        }
        return orig;
    }
};
