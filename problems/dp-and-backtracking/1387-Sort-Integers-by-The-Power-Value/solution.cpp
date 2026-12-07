// meta: difficulty=medium, ac=71.8%, tags=dynamic-programming, memoization, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<int, int> memo;
    int power(int x) {
        if (x == 1) return 0;
        if (memo.count(x)) return memo[x];
        return memo[x] = 1 + power((x & 1) ? 3 * x + 1 : x / 2);
    }

public:
    int getKth(int lo, int hi, int k) {
        vector<pair<int, int>> items;
        for (int x = lo; x <= hi; ++x) items.push_back({power(x), x});
        nth_element(items.begin(), items.begin() + k - 1, items.end());
        return items[k - 1].second;
    }
};
