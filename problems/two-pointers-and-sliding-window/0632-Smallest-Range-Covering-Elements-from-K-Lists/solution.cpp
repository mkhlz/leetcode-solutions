// potd: 2024-10-13
// meta: difficulty=hard, ac=70.5%, tags=array, hash-table, greedy, sliding-window, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

using tiii = tuple<int, int, int>;

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        priority_queue<tiii, vector<tiii>, greater<>> pq;
        int curMax = INT_MIN;
        for (int i = 0; i < (int)nums.size(); ++i) {
            pq.push({nums[i][0], i, 0});
            curMax = max(curMax, nums[i][0]);
        }
        int bestL = 0, bestR = INT_MAX;
        while (true) {
            auto [val, r, c] = pq.top(); pq.pop();
            if (curMax - val < bestR - bestL) {
                bestL = val;
                bestR = curMax;
            }
            if (c + 1 == (int)nums[r].size()) break;
            int nxt = nums[r][c + 1];
            curMax = max(curMax, nxt);
            pq.push({nxt, r, c + 1});
        }
        return {bestL, bestR};
    }
};
