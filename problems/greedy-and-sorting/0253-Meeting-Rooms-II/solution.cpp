// meta: difficulty=medium, ac=52.9%, tags=array, two-pointers, greedy, sorting, heap-priority-queue, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        priority_queue<int, vector<int>, greater<int>> ends;
        for (auto& iv : intervals) {
            if (!ends.empty() && ends.top() <= iv[0]) ends.pop();
            ends.push(iv[1]);
        }
        return ends.size();
    }
};
