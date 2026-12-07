// potd: 2024-06-23
// meta: difficulty=medium, ac=58.3%, tags=array, queue, sliding-window, heap-priority-queue, ordered-set, monotonic-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        deque<int> maxD, minD;
        int best = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            while (!maxD.empty() && maxD.back() < nums[r]) maxD.pop_back();
            while (!minD.empty() && minD.back() > nums[r]) minD.pop_back();
            maxD.push_back(nums[r]);
            minD.push_back(nums[r]);
            while (maxD.front() - minD.front() > limit) {
                if (maxD.front() == nums[l]) maxD.pop_front();
                if (minD.front() == nums[l]) minD.pop_front();
                ++l;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
