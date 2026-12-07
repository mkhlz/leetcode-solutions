// potd: 2024-10-02, 2026-07-12 (2x)
// meta: difficulty=easy, ac=74.0%, tags=array, hash-table, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> vals = arr;
        sort(vals.begin(), vals.end());
        vals.erase(unique(vals.begin(), vals.end()), vals.end());
        for (int& x : arr) {
            x = lower_bound(vals.begin(), vals.end(), x) - vals.begin() + 1;
        }
        return arr;
    }
};
