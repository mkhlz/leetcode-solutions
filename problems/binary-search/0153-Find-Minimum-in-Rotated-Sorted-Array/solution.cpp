// potd: 2021-08-31, 2026-05-15 (2x)
// lists: top-interview-150, top-100-liked, binary-search
// meta: difficulty=medium, ac=55.6%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0, r = (int)nums.size() - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] > nums[r]) l = mid + 1;
            else r = mid;
        }
        return nums[l];
    }
};
