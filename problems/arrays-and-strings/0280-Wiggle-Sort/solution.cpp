// meta: difficulty=medium, ac=68.5%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        for (int i = 0; i + 1 < (int)nums.size(); ++i) {
            if ((i % 2 == 0) == (nums[i] > nums[i + 1])) {
                swap(nums[i], nums[i + 1]);
            }
        }
    }
};
