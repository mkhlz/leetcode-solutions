// potd: 2021-04-26, 2022-06-21, 2024-02-17 (3x)
// meta: difficulty=medium, ac=51.3%, tags=array, greedy, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for (int i = 0; i + 1 < (int)heights.size(); ++i) {
            int diff = heights[i + 1] - heights[i];
            if (diff <= 0) continue;
            minHeap.push(diff);
            if ((int)minHeap.size() > ladders) {
                bricks -= minHeap.top();
                minHeap.pop();
                if (bricks < 0) return i;
            }
        }
        return (int)heights.size() - 1;
    }
};
