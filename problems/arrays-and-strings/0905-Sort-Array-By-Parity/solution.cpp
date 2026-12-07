// potd: 2020-08-21, 2022-05-02, 2023-09-28 (3x)
// meta: difficulty=easy, ac=76.8%, tags=array, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int l = 0, r = (int)nums.size() - 1;
        while (l < r) {
            if ((nums[l] & 1) > (nums[r] & 1)) swap(nums[l], nums[r]);
            if ((nums[l] & 1) == 0) ++l;
            if ((nums[r] & 1) == 1) --r;
        }
        return nums;
    }
};
