// meta: difficulty=medium, ac=80.9%, tags=array, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        vector<int> res;
        int maxH = 0;
        for (int i = (int)heights.size() - 1; i >= 0; --i) {
            if (heights[i] > maxH) {
                res.push_back(i);
                maxH = heights[i];
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
