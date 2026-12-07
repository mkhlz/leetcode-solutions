// potd: 2020-05-09
// lists: binary-search
// meta: difficulty=easy, ac=45.2%, tags=math, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    bool isPerfectSquare(int num) {
        ll l = 1, r = num;
        while (l <= r) {
            ll mid = l + (r - l) / 2;
            ll sq = mid * mid;
            if (sq == num) return true;
            if (sq < num) l = mid + 1;
            else r = mid - 1;
        }
        return false;
    }
};
