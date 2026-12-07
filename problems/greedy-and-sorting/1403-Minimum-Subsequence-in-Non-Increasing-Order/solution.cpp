// meta: difficulty=easy, ac=74.3%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
        sort(nums.rbegin(), nums.rend());
        int total = accumulate(nums.begin(), nums.end(), 0), cur = 0;
        vector<int> res;
        for (int x : nums) {
            cur += x;
            res.push_back(x);
            if (cur > total - cur) break;
        }
        return res;
    }
};
