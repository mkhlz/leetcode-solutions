// potd: 2020-07-02, 2021-11-05 (2x)
// lists: binary-search
// meta: difficulty=easy, ac=48.8%, tags=math, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int arrangeCoins(int n) {
        ll l = 0, r = n;
        while (l <= r) {
            ll mid = l + (r - l) / 2;
            ll need = mid * (mid + 1) / 2;
            if (need == n) return mid;
            if (need < n) l = mid + 1;
            else r = mid - 1;
        }
        return r;
    }
};
