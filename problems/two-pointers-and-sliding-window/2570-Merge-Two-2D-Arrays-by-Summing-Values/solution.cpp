// potd: 2025-03-02
// meta: difficulty=easy, ac=81.6%, tags=array, hash-table, two-pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>> res;
        int i = 0, j = 0;
        while (i < (int)nums1.size() && j < (int)nums2.size()) {
            if (nums1[i][0] == nums2[j][0]) {
                res.push_back({nums1[i][0], nums1[i][1] + nums2[j][1]});
                ++i; ++j;
            } else if (nums1[i][0] < nums2[j][0]) {
                res.push_back(nums1[i++]);
            } else {
                res.push_back(nums2[j++]);
            }
        }
        while (i < (int)nums1.size()) res.push_back(nums1[i++]);
        while (j < (int)nums2.size()) res.push_back(nums2[j++]);
        return res;
    }
};
