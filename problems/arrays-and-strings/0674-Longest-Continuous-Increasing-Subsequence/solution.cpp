// meta: difficulty=easy, ac=52.7%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int cur = 1, best = 1;
        for (int i = 1; i < (int)nums.size(); ++i) {
            cur = (nums[i] > nums[i - 1]) ? cur + 1 : 1;
            best = max(best, cur);
        }
        return best;
    }
};
