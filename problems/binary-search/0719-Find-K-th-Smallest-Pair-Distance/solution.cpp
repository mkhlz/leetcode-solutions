// potd: 2024-08-14
// meta: difficulty=hard, ac=47.0%, tags=array, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestDistancePair(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size(), l = 0, r = nums.back() - nums.front();
        while (l < r) {
            int mid = l + (r - l) / 2;
            int cnt = 0;
            for (int i = 0, j = 0; j < n; ++j) {
                while (nums[j] - nums[i] > mid) ++i;
                cnt += j - i;
            }
            if (cnt >= k) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
