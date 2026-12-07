// potd: 2021-02-15, 2022-03-27, 2023-09-18 (3x)
// meta: difficulty=easy, ac=74.6%, tags=array, binary-search, sorting, heap-priority-queue, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        vector<pair<int, int>> rows(m);
        for (int i = 0; i < m; ++i) {
            int ones = lower_bound(mat[i].begin(), mat[i].end(), 0, greater<int>()) - mat[i].begin();
            rows[i] = {ones, i};
        }
        sort(rows.begin(), rows.end());
        vector<int> res;
        for (int i = 0; i < k; ++i) res.push_back(rows[i].second);
        return res;
    }
};
