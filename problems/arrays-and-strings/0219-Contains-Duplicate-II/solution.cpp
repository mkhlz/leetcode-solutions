// potd: 2022-10-21
// lists: top-interview-150
// meta: difficulty=easy, ac=52.2%, tags=array, hash-table, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> last;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (last.count(nums[i]) && i - last[nums[i]] <= k) return true;
            last[nums[i]] = i;
        }
        return false;
    }
};
