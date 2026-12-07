// meta: difficulty=easy, ac=60.0%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isMajorityElement(vector<int>& nums, int target) {
        auto it = lower_bound(nums.begin(), nums.end(), target);
        int idx = it - nums.begin();
        int n = nums.size();
        return idx + n / 2 < n && nums[idx + n / 2] == target;
    }
};
