// potd: 2021-08-16
// meta: difficulty=easy, ac=74.1%, tags=array, design, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class NumArray {
    vector<ll> pref;

public:
    NumArray(vector<int>& nums) : pref(nums.size() + 1, 0) {
        for (int i = 0; i < (int)nums.size(); ++i) {
            pref[i + 1] = pref[i] + nums[i];
        }
    }

    int sumRange(int left, int right) {
        return pref[right + 1] - pref[left];
    }
};
