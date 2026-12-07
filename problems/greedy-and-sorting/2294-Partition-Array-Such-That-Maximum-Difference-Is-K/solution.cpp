// potd: 2025-06-19
// meta: difficulty=medium, ac=81.7%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int ans = 1, start = nums[0];
        for (int x : nums) {
            if (x - start > k) {
                ans++;
                start = x;
            }
        }
        return ans;
    }
};
