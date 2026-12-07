// potd: 2023-04-02, 2025-10-08 (2x)
// lists: leetcode-75, binary-search
// meta: difficulty=medium, ac=50.0%, tags=array, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, ll success) {
        sort(potions.begin(), potions.end());
        vector<int> res;
        res.reserve(spells.size());
        for (int s : spells) {
            ll need = (success + s - 1) / s;
            auto it = lower_bound(potions.begin(), potions.end(), need);
            res.push_back(potions.end() - it);
        }
        return res;
    }
};
