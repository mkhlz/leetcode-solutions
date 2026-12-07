// potd: 2021-07-09, 2022-08-08, 2024-01-05 (3x)
// lists: top-interview-150, top-100-liked, dynamic-programming, binary-search
// meta: difficulty=medium, ac=60.2%, tags=array, binary-search, dynamic-programming, longest-increasing-subsequence
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> tails;
        for (int x : nums) {
            auto it = lower_bound(tails.begin(), tails.end(), x);
            if (it == tails.end()) tails.push_back(x);
            else *it = x;
        }
        return tails.size();
    }
};
