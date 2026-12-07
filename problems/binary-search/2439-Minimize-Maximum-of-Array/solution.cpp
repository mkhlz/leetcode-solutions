// potd: 2023-04-05
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
        ll pref = 0, ans = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            pref += nums[i];
            ans = max(ans, (pref + i) / (i + 1));
        }
        return ans;
    }
};
