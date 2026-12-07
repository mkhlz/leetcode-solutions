// potd: 2021-03-02, 2022-10-23, 2024-01-22 (3x)
// meta: difficulty=easy, ac=43.1%, tags=array, hash-table, bit-manipulation, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int dup = -1, missing = -1;
        for (int x : nums) {
            int idx = abs(x) - 1;
            if (nums[idx] < 0) dup = abs(x);
            else nums[idx] = -nums[idx];
        }
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (nums[i] > 0) { missing = i + 1; break; }
        }
        return {dup, missing};
    }
};
