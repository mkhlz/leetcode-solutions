// potd: 2023-06-20
// meta: difficulty=medium, ac=46.6%, tags=array, sliding-window
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size(), win = 2 * k + 1;
        vector<int> res(n, -1);
        if (win > n) return res;
        ll sum = 0;
        for (int i = 0; i < n; ++i) {
            sum += nums[i];
            if (i >= win) sum -= nums[i - win];
            if (i >= win - 1) res[i - k] = sum / win;
        }
        return res;
    }
};
