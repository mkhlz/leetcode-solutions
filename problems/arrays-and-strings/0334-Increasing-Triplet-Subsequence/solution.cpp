// potd: 2020-12-18, 2022-10-11 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=39.8%, tags=array, greedy, longest-increasing-subsequence
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first = INT_MAX, second = INT_MAX;
        for (int x : nums) {
            if (x <= first) first = x;
            else if (x <= second) second = x;
            else return true;
        }
        return false;
    }
};
