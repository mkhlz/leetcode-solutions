// potd: 2021-09-28
// meta: difficulty=easy, ac=71.4%, tags=array, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n = nums.size(), j = 1;
        for (int i = 0; i < n; i += 2) {
            if (nums[i] & 1) {
                while (nums[j] & 1) j += 2;
                swap(nums[i], nums[j]);
            }
        }
        return nums;
    }
};
