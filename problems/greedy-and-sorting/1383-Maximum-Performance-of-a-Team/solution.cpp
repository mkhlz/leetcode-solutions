// potd: 2021-06-05, 2022-09-11 (2x)
// meta: difficulty=hard, ac=48.2%, tags=array, greedy, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        const ll MOD = 1e9 + 7;
        vector<pair<int, int>> eng(n);
        for (int i = 0; i < n; ++i) eng[i] = {efficiency[i], speed[i]};
        sort(eng.rbegin(), eng.rend());

        priority_queue<int, vector<int>, greater<int>> pq;
        ll speedSum = 0, best = 0;
        for (auto& [eff, spd] : eng) {
            pq.push(spd);
            speedSum += spd;
            if ((int)pq.size() > k) {
                speedSum -= pq.top();
                pq.pop();
            }
            best = max(best, speedSum * eff);
        }
        return best % MOD;
    }
};
