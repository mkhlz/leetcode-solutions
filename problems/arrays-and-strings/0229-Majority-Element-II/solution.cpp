// potd: 2020-09-22, 2023-10-05 (2x)
// meta: difficulty=medium, ac=57.0%, tags=array, hash-table, sorting, counting, boyer-moore-majority-vote-algorithm
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    vi majorityElement(vi& nums) {
        int c1 = 0, c2 = 1, cnt1 = 0, cnt2 = 0;
        for (int x : nums) {
            if (x == c1) ++cnt1;
            else if (x == c2) ++cnt2;
            else if (cnt1 == 0) { c1 = x; cnt1 = 1; }
            else if (cnt2 == 0) { c2 = x; cnt2 = 1; }
            else { --cnt1; --cnt2; }
        }

        cnt1 = cnt2 = 0;
        for (int x : nums) {
            if (x == c1) ++cnt1;
            else if (x == c2) ++cnt2;
        }

        vi res;
        int need = nums.size() / 3;
        if (cnt1 > need) res.push_back(c1);
        if (cnt2 > need) res.push_back(c2);
        return res;
    }
};
