// meta: difficulty=medium, ac=69.0%, tags=array, binary-search, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumTastiness(vector<int>& price, int k) {
        sort(price.begin(), price.end());
        auto ok = [&](int diff) {
            int cnt = 1, last = price[0];
            for (int p : price) {
                if (p - last >= diff) {
                    ++cnt;
                    last = p;
                }
            }
            return cnt >= k;
        };
        int l = 0, r = price.back() - price.front();
        while (l < r) {
            int mid = l + (r - l + 1) / 2;
            if (ok(mid)) l = mid;
            else r = mid - 1;
        }
        return l;
    }
};
