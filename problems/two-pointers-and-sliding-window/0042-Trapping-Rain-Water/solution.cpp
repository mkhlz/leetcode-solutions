// potd: 2021-07-31, 2022-09-18, 2024-04-12 (3x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=hard, ac=68.6%, tags=array, two-pointers, dynamic-programming, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = (int)height.size() - 1;
        int leftMax = 0, rightMax = 0, water = 0;

        while (l < r) {
            if (height[l] < height[r]) {
                leftMax = max(leftMax, height[l]);
                water += leftMax - height[l];
                ++l;
            } else {
                rightMax = max(rightMax, height[r]);
                water += rightMax - height[r];
                --r;
            }
        }
        return water;
    }
};
