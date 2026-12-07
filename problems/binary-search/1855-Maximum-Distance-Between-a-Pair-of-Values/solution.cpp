// potd: 2026-04-19
// meta: difficulty=medium, ac=61.1%, tags=array, two-pointers, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int i = 0, j = 0, best = 0;
        while (i < (int)nums1.size() && j < (int)nums2.size()) {
            if (nums1[i] <= nums2[j]) {
                best = max(best, j - i);
                ++j;
            } else {
                ++i;
            }
        }
        return best;
    }
};
