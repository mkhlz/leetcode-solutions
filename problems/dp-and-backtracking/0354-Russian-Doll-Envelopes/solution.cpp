// potd: 2021-03-30, 2022-05-25 (2x)
// lists: dynamic-programming, binary-search
// meta: difficulty=hard, ac=38.4%, tags=array, binary-search, dynamic-programming, sorting, longest-increasing-subsequence
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int maxEnvelopes(vector<vi>& envelopes) {
        sort(envelopes.begin(), envelopes.end(), [](const vi& a, const vi& b) {
            return a[0] != b[0] ? a[0] < b[0] : a[1] > b[1];
        });
        vi lis;
        for (auto& e : envelopes) {
            auto it = lower_bound(lis.begin(), lis.end(), e[1]);
            if (it == lis.end()) lis.push_back(e[1]);
            else *it = e[1];
        }
        return lis.size();
    }
};
