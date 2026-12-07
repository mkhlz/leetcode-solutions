// potd: 2020-06-22, 2023-07-04 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=68.2%, tags=array, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0, twos = 0;
        for (int x : nums) {
            ones = (ones ^ x) & ~twos;
            twos = (twos ^ x) & ~ones;
        }
        return ones;
    }
};
