// potd: 2022-12-27
// meta: difficulty=medium, ac=68.4%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n = capacity.size();
        vector<int> need(n);
        for (int i = 0; i < n; ++i) need[i] = capacity[i] - rocks[i];
        sort(need.begin(), need.end());
        int full = 0;
        for (int x : need) {
            if (additionalRocks < x) break;
            additionalRocks -= x;
            ++full;
        }
        return full;
    }
};
