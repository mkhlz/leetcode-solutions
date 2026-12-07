// potd: 2023-04-17
// lists: leetcode-75
// meta: difficulty=easy, ac=88.0%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int mx = *max_element(candies.begin(), candies.end());
        vector<bool> res;
        res.reserve(candies.size());
        for (int c : candies) res.push_back(c + extraCandies >= mx);
        return res;
    }
};
