// potd: 2020-12-11, 2022-02-06 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=65.6%, tags=array, two-pointers
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 0;
        for (int x : nums) {
            if (k < 2 || x != nums[k - 2]) nums[k++] = x;
        }
        return k;
    }
};
