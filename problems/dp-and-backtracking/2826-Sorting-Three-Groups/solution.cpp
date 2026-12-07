// meta: difficulty=medium, ac=39.5%, tags=array, binary-search, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int dp[4] = {0, 0, 0, 0};
        for (int x : nums) {
            dp[x]++;
            dp[2] = max(dp[2], dp[1]);
            dp[3] = max(dp[3], dp[2]);
        }
        return (int)nums.size() - dp[3];
    }
};
