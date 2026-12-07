// potd: 2023-01-06, 2026-06-21 (2x)
// meta: difficulty=medium, ac=77.3%, tags=array, greedy, sorting, counting-sort
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(), costs.end());
        int cnt = 0;
        for (int c : costs) {
            if (coins < c) break;
            coins -= c;
            ++cnt;
        }
        return cnt;
    }
};
