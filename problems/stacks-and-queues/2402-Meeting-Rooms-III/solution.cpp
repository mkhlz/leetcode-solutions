// potd: 2024-02-18, 2025-07-11, 2025-12-27 (3x)
// meta: difficulty=hard, ac=51.3%, tags=array, hash-table, sorting, heap-priority-queue, simulation
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pli = pair<ll, int>;
class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());
        priority_queue<int, vector<int>, greater<int>> freeR;
        for (int i = 0; i < n; ++i) freeR.push(i);
        priority_queue<pli, vector<pli>, greater<>> busy;
        vector<int> cnt(n, 0);
        for (auto& m : meetings) {
            ll s = m[0], e = m[1];
            while (!busy.empty() && busy.top().first <= s) { freeR.push(busy.top().second); busy.pop(); }
            if (!freeR.empty()) { int r = freeR.top(); freeR.pop(); cnt[r]++; busy.push({e, r}); }
            else { auto [av, r] = busy.top(); busy.pop(); cnt[r]++; busy.push({av + (e - s), r}); }
        }
        return max_element(cnt.begin(), cnt.end()) - cnt.begin();
    }
};
