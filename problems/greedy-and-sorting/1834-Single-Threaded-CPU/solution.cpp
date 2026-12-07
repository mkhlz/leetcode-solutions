// potd: 2022-12-29
// meta: difficulty=medium, ac=48.4%, tags=array, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;

class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();
        vector<tuple<int, int, int>> t(n);
        for (int i = 0; i < n; ++i) t[i] = {tasks[i][0], tasks[i][1], i};
        sort(t.begin(), t.end());

        priority_queue<pii, vector<pii>, greater<>> pq;
        vector<int> res;
        ll time = 0;
        int i = 0;
        while (i < n || !pq.empty()) {
            if (pq.empty() && time < get<0>(t[i])) time = get<0>(t[i]);
            while (i < n && get<0>(t[i]) <= time) {
                pq.push({get<1>(t[i]), get<2>(t[i])});
                ++i;
            }
            auto [proc, idx] = pq.top(); pq.pop();
            time += proc;
            res.push_back(idx);
        }
        return res;
    }
};
