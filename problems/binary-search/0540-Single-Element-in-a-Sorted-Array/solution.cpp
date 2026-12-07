// potd: 2020-05-12, 2021-11-20, 2023-02-21 (3x)
// lists: binary-search
// meta: difficulty=medium, ac=59.5%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int l = 0, r = (int)nums.size() - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            // force mid to be even so we compare (even, even+1)
            if (mid & 1) --mid;
            if (nums[mid] == nums[mid + 1]) l = mid + 2;
            else r = mid;
        }
        return nums[l];
    }
};
