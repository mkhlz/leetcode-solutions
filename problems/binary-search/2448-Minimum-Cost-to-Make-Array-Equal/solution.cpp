// potd: 2023-06-21
// meta: difficulty=hard, ac=47.0%, tags=array, binary-search, greedy, sorting, prefix-sum
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll minCost(vector<int>& nums, vector<int>& cost) {
        auto getCost = [&](int x) {
            ll total = 0;
            for (int i = 0; i < (int)nums.size(); ++i) total += 1LL * abs(nums[i] - x) * cost[i];
            return total;
        };
        int l = *min_element(nums.begin(), nums.end()), r = *max_element(nums.begin(), nums.end());
        while (l < r) { int mid = l + (r - l) / 2; if (getCost(mid) <= getCost(mid + 1)) r = mid; else l = mid + 1; }
        return getCost(l);
    }
};
