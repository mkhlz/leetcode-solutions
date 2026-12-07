// potd: 2021-03-03, 2022-05-28, 2024-02-20 (3x)
// meta: difficulty=easy, ac=73.0%, tags=array, hash-table, math, binary-search, bit-manipulation, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int ans = nums.size();
        for (int i = 0; i < (int)nums.size(); ++i) {
            ans ^= i ^ nums[i];
        }
        return ans;
    }
};
