// potd: 2023-02-07, 2025-08-04 (2x)
// meta: difficulty=medium, ac=53.0%, tags=array, hash-table, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> basket;
        int best = 0;
        for (int l = 0, r = 0; r < (int)fruits.size(); ++r) {
            basket[fruits[r]]++;
            while (basket.size() > 2) {
                if (--basket[fruits[l]] == 0) basket.erase(fruits[l]);
                ++l;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
