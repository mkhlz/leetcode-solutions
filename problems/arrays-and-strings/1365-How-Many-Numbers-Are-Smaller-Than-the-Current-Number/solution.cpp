// meta: difficulty=easy, ac=87.5%, tags=array, hash-table, sorting, counting-sort
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int cnt[101] = {0};
        for (int x : nums) cnt[x]++;
        for (int i = 1; i <= 100; ++i) cnt[i] += cnt[i - 1];
        vector<int> res;
        res.reserve(nums.size());
        for (int x : nums) res.push_back(x == 0 ? 0 : cnt[x - 1]);
        return res;
    }
};
