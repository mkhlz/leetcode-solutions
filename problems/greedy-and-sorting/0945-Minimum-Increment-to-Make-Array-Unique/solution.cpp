// potd: 2024-06-14
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int need = 0, moves = 0;
        for (int x : nums) {
            moves += max(0, need - x);
            need = max(need, x) + 1;
        }
        return moves;
    }
};
