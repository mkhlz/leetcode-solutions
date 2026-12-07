// potd: 2020-11-20, 2022-03-28, 2023-08-10 (3x)
// meta: difficulty=medium, ac=40.9%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int l = 0, r = (int)nums.size() - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (nums[mid] == target) return true;
            // duplicates at both ends make it ambiguous; shrink both
            if (nums[l] == nums[mid] && nums[mid] == nums[r]) {
                ++l; --r;
            } else if (nums[l] <= nums[mid]) {
                if (nums[l] <= target && target < nums[mid]) r = mid - 1;
                else l = mid + 1;
            } else {
                if (nums[mid] < target && target <= nums[r]) l = mid + 1;
                else r = mid - 1;
            }
        }
        return false;
    }
};
