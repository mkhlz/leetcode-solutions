// potd: 2022-10-26, 2024-06-08 (2x)
// meta: difficulty=medium, ac=31.8%, tags=array, hash-table, math, prefix-sum, pigeonhole-principle
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> first;
        first[0] = -1;
        int rem = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            rem = (rem + nums[i]) % k;
            if (first.count(rem)) {
                if (i - first[rem] >= 2) return true;
            } else {
                first[rem] = i;
            }
        }
        return false;
    }
};
