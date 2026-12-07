// potd: 2022-12-25
// meta: difficulty=easy, ac=73.9%, tags=array, binary-search, greedy, sorting, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());
        partial_sum(nums.begin(), nums.end(), nums.begin());
        vector<int> res;
        res.reserve(queries.size());
        for (int q : queries) {
            res.push_back(upper_bound(nums.begin(), nums.end(), q) - nums.begin());
        }
        return res;
    }
};
