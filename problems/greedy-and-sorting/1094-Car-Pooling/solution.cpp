// potd: 2020-09-21, 2022-01-06 (2x)
// meta: difficulty=medium, ac=56.6%, tags=array, sorting, heap-priority-queue, simulation, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int diff[1001] = {0};
        for (auto& t : trips) {
            diff[t[1]] += t[0];
            diff[t[2]] -= t[0];
        }
        int cur = 0;
        for (int d : diff) {
            cur += d;
            if (cur > capacity) return false;
        }
        return true;
    }
};
