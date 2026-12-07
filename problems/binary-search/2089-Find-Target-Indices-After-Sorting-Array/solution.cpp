// potd: 2026-10-19
// meta: difficulty=easy, ac=82.4%, tags=array, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int less = 0, eq = 0;
        for (int x : nums) {
            if (x < target) ++less;
            else if (x == target) ++eq;
        }
        vector<int> res(eq);
        iota(res.begin(), res.end(), less);
        return res;
    }
};
