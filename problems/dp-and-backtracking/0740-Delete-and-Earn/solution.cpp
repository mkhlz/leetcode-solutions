// potd: 2022-03-05
// lists: dynamic-programming
// meta: difficulty=medium, ac=57.7%, tags=array, hash-table, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        vector<int> gain(mx + 1, 0);
        for (int x : nums) gain[x] += x;
        int prev2 = 0, prev1 = 0;
        for (int g : gain) {
            int cur = max(prev1, prev2 + g);
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
};
