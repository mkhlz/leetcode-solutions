// potd: 2024-05-27
// meta: difficulty=easy, ac=67.2%, tags=array, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int specialArray(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        for (int x = 1; x <= n; ++x) {
            int ge = nums.end() - lower_bound(nums.begin(), nums.end(), x);
            if (ge == x) return x;
        }
        return -1;
    }
};
