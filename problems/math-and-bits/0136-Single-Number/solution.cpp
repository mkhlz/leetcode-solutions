// potd: 2020-04-01, 2022-02-15 (2x)
// lists: top-interview-150, leetcode-75, top-100-liked
// meta: difficulty=easy, ac=78.5%, tags=array, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
        for (int x : nums) ans ^= x;
        return ans;
    }
};
