// meta: difficulty=easy, ac=58.9%, tags=array, hash-table
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> cnt, first;
        int deg = 0, best = INT_MAX;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int x = nums[i];
            if (!first.count(x)) first[x] = i;
            int f = ++cnt[x];
            if (f > deg) {
                deg = f;
                best = i - first[x] + 1;
            } else if (f == deg) {
                best = min(best, i - first[x] + 1);
            }
        }
        return best;
    }
};
