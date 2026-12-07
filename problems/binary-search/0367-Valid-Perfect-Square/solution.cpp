// potd: 2020-05-09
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
