// potd: 2020-08-06, 2021-10-06, 2024-03-25 (3x)
// meta: difficulty=medium, ac=77.3%, tags=array, hash-table, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int> res;
        for (int x : nums) {
            int idx = abs(x) - 1;
            if (nums[idx] < 0) res.push_back(abs(x));
            else nums[idx] = -nums[idx];
        }
        return res;
    }
};
