// potd: 2025-05-04
// meta: difficulty=easy, ac=60.8%, tags=array, hash-table, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        int cnt[100] = {0}, ans = 0;
        for (auto& d : dominoes) {
            int key = min(d[0], d[1]) * 10 + max(d[0], d[1]);
            ans += cnt[key]++;
        }
        return ans;
    }
};
