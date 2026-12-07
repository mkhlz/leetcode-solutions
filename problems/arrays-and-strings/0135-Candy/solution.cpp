// potd: 2021-06-27, 2022-07-04, 2023-09-13, 2025-06-02 (4x)
// lists: top-interview-150
// meta: difficulty=hard, ac=49.6%, tags=array, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        vector<int> c(n, 1);
        for (int i = 1; i < n; ++i) {
            if (ratings[i] > ratings[i - 1]) c[i] = c[i - 1] + 1;
        }
        for (int i = n - 2; i >= 0; --i) {
            if (ratings[i] > ratings[i + 1]) c[i] = max(c[i], c[i + 1] + 1);
        }
        return accumulate(c.begin(), c.end(), 0);
    }
};
