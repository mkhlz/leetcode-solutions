// potd: 2021-05-04, 2022-06-25 (2x)
// meta: difficulty=medium, ac=25.7%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int edits = 0;
        for (int i = 1; i < (int)nums.size(); ++i) {
            if (nums[i] < nums[i - 1]) {
                if (++edits > 1) return false;
                if (i >= 2 && nums[i] < nums[i - 2]) nums[i] = nums[i - 1];
                else nums[i - 1] = nums[i];
            }
        }
        return true;
    }
};
