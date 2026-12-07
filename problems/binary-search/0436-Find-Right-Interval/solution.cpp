// potd: 2020-08-27
// lists: binary-search
// meta: difficulty=medium, ac=57.1%, tags=array, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<pii> starts(n);
        for (int i = 0; i < n; ++i) starts[i] = {intervals[i][0], i};
        sort(starts.begin(), starts.end());

        vector<int> res(n, -1);
        for (int i = 0; i < n; ++i) {
            auto it = lower_bound(starts.begin(), starts.end(), pii{intervals[i][1], -1});
            if (it != starts.end()) res[i] = it->second;
        }
        return res;
    }
};
