// meta: difficulty=hard, ac=39.5%, tags=array, binary-search, queue, sliding-window, heap-priority-queue, prefix-sum, monotonic-queue
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    int maximumRobots(vector<int>& chargeTimes, vector<int>& runningCosts, ll budget) {
        deque<int> dq; ll sum = 0; int best = 0;
        for (int l = 0, r = 0; r < (int)chargeTimes.size(); ++r) {
            sum += runningCosts[r];
            while (!dq.empty() && chargeTimes[dq.back()] <= chargeTimes[r]) dq.pop_back();
            dq.push_back(r);
            while (!dq.empty() && chargeTimes[dq.front()] + (r - l + 1) * sum > budget) {
                if (dq.front() == l) dq.pop_front();
                sum -= runningCosts[l++];
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
