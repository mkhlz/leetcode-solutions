// potd: 2026-11-07
// meta: difficulty=medium, ac=52.7%, tags=array, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pli = pair<ll, int>;
using pii = pair<int, int>;
class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        priority_queue<pii, vector<pii>, greater<>> freeS;
        for (int i = 0; i < (int)servers.size(); ++i) freeS.push({servers[i], i});
        priority_queue<pli, vector<pli>, greater<>> busy;
        vector<int> res(tasks.size());
        ll time = 0;
        for (int i = 0; i < (int)tasks.size(); ++i) {
            time = max(time, (ll)i);
            if (freeS.empty() && busy.top().first > time) time = busy.top().first;
            while (!busy.empty() && busy.top().first <= time) { int idx = busy.top().second; busy.pop(); freeS.push({servers[idx], idx}); }
            auto [w, idx] = freeS.top(); freeS.pop();
            res[i] = idx; busy.push({time + tasks[i], idx});
        }
        return res;
    }
};
