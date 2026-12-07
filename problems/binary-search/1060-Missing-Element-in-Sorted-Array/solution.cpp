// meta: difficulty=medium, ac=59.8%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingElement(vector<int>& nums, int k) {
        auto missing = [&](int idx) { return nums[idx] - nums[0] - idx; };
        int n = nums.size();
        if (k > missing(n - 1)) return nums.back() + k - missing(n - 1);
        int l = 0, r = n - 1;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (missing(mid) < k) l = mid + 1;
            else r = mid;
        }
        return nums[l - 1] + k - missing(l - 1);
    }
};
