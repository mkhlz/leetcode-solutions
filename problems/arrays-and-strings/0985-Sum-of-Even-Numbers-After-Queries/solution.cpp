// potd: 2022-09-21
// meta: difficulty=medium, ac=69.2%, tags=array, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int evenSum = 0;
        for (int x : nums) if (x % 2 == 0) evenSum += x;
        vector<int> res;
        res.reserve(queries.size());
        for (auto& q : queries) {
            int val = q[0], idx = q[1];
            if (nums[idx] % 2 == 0) evenSum -= nums[idx];
            nums[idx] += val;
            if (nums[idx] % 2 == 0) evenSum += nums[idx];
            res.push_back(evenSum);
        }
        return res;
    }
};
