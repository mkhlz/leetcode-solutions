// potd: 2020-10-15, 2022-01-30 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=45.9%, tags=array, math, two-pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};
