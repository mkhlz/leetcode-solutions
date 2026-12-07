// potd: 2020-07-26, 2021-10-23, 2026-05-16 (3x)
// lists: binary-search
// meta: difficulty=hard, ac=47.3%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0, r = (int)nums.size() - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] > nums[r]) l = mid + 1;
            else if (nums[mid] < nums[r]) r = mid;
            else --r;
        }
        return nums[l];
    }
};
