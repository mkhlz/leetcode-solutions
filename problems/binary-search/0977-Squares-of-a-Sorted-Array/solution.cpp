// potd: 2020-12-15, 2024-03-02 (2x)
// meta: difficulty=easy, ac=74.3%, tags=array, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size(), l = 0, r = n - 1;
        vector<int> res(n);
        for (int k = n - 1; k >= 0; --k) {
            if (abs(nums[l]) > abs(nums[r])) {
                res[k] = nums[l] * nums[l];
                ++l;
            } else {
                res[k] = nums[r] * nums[r];
                --r;
            }
        }
        return res;
    }
};
