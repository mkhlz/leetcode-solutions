// potd: 2021-04-29, 2022-07-25, 2023-10-09 (3x)
// lists: top-interview-150, top-100-liked, binary-search
// meta: difficulty=medium, ac=49.9%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto first = lower_bound(nums.begin(), nums.end(), target);
        if (first == nums.end() || *first != target) return {-1, -1};
        auto last = upper_bound(nums.begin(), nums.end(), target) - 1;
        return {(int)(first - nums.begin()), (int)(last - nums.begin())};
    }
};
