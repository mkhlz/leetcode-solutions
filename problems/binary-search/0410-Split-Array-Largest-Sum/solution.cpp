// potd: 2022-03-31
// meta: difficulty=hard, ac=61.8%, tags=array, binary-search, dynamic-programming, greedy, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
    bool canSplit(const vector<int>& nums, int k, ll maxSum) {
        int parts = 1;
        ll cur = 0;
        for (int x : nums) {
            if (cur + x > maxSum) {
                ++parts;
                cur = x;
            } else {
                cur += x;
            }
        }
        return parts <= k;
    }

public:
    int splitArray(vector<int>& nums, int k) {
        ll l = *max_element(nums.begin(), nums.end());
        ll r = accumulate(nums.begin(), nums.end(), 0LL);
        while (l < r) {
            ll mid = l + (r - l) / 2;
            if (canSplit(nums, k, mid)) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
