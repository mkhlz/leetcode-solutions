// potd: 2020-12-11, 2022-02-06 (2x)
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
