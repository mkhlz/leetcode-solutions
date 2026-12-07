// meta: difficulty=easy, ac=59.3%, tags=array, hash-table, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int distinctAverages(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        unordered_set<int> sums;
        int l = 0, r = (int)nums.size() - 1;
        while (l < r) sums.insert(nums[l++] + nums[r--]);
        return sums.size();
    }
};
