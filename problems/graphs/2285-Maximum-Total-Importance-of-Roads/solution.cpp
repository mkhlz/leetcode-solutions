// potd: 2024-06-28
// meta: difficulty=medium, ac=69.2%, tags=greedy, graph, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        vector<ll> deg(n, 0);
        for (auto& r : roads) {
            deg[r[0]]++;
            deg[r[1]]++;
        }
        sort(deg.begin(), deg.end());
        ll ans = 0;
        for (int i = 0; i < n; i++) ans += deg[i] * (i + 1);
        return ans;
    }
};
