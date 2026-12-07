// meta: difficulty=medium, ac=30.5%, tags=array, math, binary-search, greedy, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    int maxProfit(vector<int>& inventory, int orders) {
        const ll MOD = 1e9 + 7;
        ll l = 0, r = *max_element(inventory.begin(), inventory.end());
        while (l < r) {
            ll mid = l + (r - l + 1) / 2, cnt = 0;
            for (int x : inventory) if (x >= mid) cnt += x - mid + 1;
            if (cnt >= orders) l = mid; else r = mid - 1;
        }
        ll ans = 0, used = 0;
        for (int x : inventory) {
            if (x > l) {
                ll cnt = x - l; used += cnt;
                ans = (ans + (x + l + 1) * cnt / 2) % MOD;
            }
        }
        return (ans + (orders - used) * l) % MOD;
    }
};
