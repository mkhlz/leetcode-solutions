// potd: 2021-08-29, 2024-06-16 (2x)
// meta: difficulty=hard, ac=55.1%, tags=array, greedy
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int minPatches(vector<int>& nums, int n) {
        ll miss = 1;
        int patches = 0, i = 0;
        while (miss <= n) {
            if (i < (int)nums.size() && nums[i] <= miss) {
                miss += nums[i++];
            } else {
                miss += miss;
                ++patches;
            }
        }
        return patches;
    }
};
