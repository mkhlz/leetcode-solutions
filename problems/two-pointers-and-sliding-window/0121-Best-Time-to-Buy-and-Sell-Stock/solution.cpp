// potd: 2020-09-18, 2022-02-01, 2023-02-25 (3x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=easy, ac=57.6%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX, best = 0;
        for (int p : prices) {
            minPrice = min(minPrice, p);
            best = max(best, p - minPrice);
        }
        return best;
    }
};
