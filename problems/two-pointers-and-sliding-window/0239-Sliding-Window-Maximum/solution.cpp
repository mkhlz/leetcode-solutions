// potd: 2020-11-28, 2023-08-16 (2x)
// lists: top-100-liked
// meta: difficulty=hard, ac=49.5%, tags=array, queue, sliding-window, heap-priority-queue, monotonic-queue, range-minimum-maximum-query
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    vi maxSlidingWindow(vi& nums, int k) {
        deque<int> dq; // decreasing indices
        vi res;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (!dq.empty() && dq.front() <= i - k) dq.pop_front();
            while (!dq.empty() && nums[dq.back()] <= nums[i]) dq.pop_back();
            dq.push_back(i);
            if (i >= k - 1) res.push_back(nums[dq.front()]);
        }
        return res;
    }
};
