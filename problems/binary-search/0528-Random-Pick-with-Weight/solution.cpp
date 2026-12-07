// potd: 2020-06-05
// lists: binary-search
// meta: difficulty=medium, ac=49.4%, tags=array, math, binary-search, prefix-sum, randomized
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> pref;

public:
    Solution(vector<int>& w) : pref(w.size()) {
        partial_sum(w.begin(), w.end(), pref.begin());
    }

    int pickIndex() {
        int x = rand() % pref.back() + 1;
        return lower_bound(pref.begin(), pref.end(), x) - pref.begin();
    }
};
