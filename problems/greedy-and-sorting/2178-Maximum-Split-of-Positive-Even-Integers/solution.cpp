// meta: difficulty=medium, ac=60.0%, tags=math, backtracking, greedy
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    vector<long long> maximumEvenSplit(long long finalSum) {
        if (finalSum % 2 != 0) return {};
        vector<ll> ans;
        ll cur = 2;
        while (finalSum >= cur) {
            ans.push_back(cur);
            finalSum -= cur;
            cur += 2;
        }
        ans.back() += finalSum;
        return ans;
    }
};
