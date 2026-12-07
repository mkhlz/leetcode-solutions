// potd: 2024-09-13
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        vector<int> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) pref[i + 1] = pref[i] ^ arr[i];
        vector<int> res;
        res.reserve(queries.size());
        for (auto& q : queries) res.push_back(pref[q[1] + 1] ^ pref[q[0]]);
        return res;
    }
};
