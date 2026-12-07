// meta: difficulty=medium, ac=53.3%, tags=array, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        vector<int> maxEnd(time + 1, 0);
        for (auto& c : clips) {
            if (c[0] <= time) maxEnd[c[0]] = max(maxEnd[c[0]], min(time, c[1]));
        }
        int used = 0, curEnd = 0, farthest = 0;
        for (int i = 0; i < time; ++i) {
            farthest = max(farthest, maxEnd[i]);
            if (i == curEnd) {
                if (farthest <= i) return -1;
                ++used;
                curEnd = farthest;
            }
        }
        return used;
    }
};
