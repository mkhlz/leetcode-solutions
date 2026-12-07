// potd: 2023-06-10
// meta: difficulty=medium, ac=38.9%, tags=math, binary-search, greedy
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
    ll sideSum(ll peak, ll len) {
        if (peak > len) return (peak - 1 + peak - len) * len / 2;
        return (peak - 1) * peak / 2 + (len - (peak - 1));
    }

public:
    int maxValue(int n, int index, int maxSum) {
        ll l = 1, r = maxSum;
        while (l < r) {
            ll mid = l + (r - l + 1) / 2;
            ll total = mid + sideSum(mid, index) + sideSum(mid, n - 1 - index);
            if (total <= maxSum) l = mid;
            else r = mid - 1;
        }
        return l;
    }
};
