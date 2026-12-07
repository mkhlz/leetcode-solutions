// potd: 2021-09-21
// meta: difficulty=easy, ac=66.5%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cur = 0, best = 0;
        for (int x : nums) {
            cur = (x == 1) ? cur + 1 : 0;
            best = max(best, cur);
        }
        return best;
    }
};
