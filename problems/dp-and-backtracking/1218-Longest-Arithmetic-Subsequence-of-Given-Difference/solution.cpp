// potd: 2023-07-14
// lists: dynamic-programming
// meta: difficulty=medium, ac=54.3%, tags=array, hash-table, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int, int> dp;
        int best = 0;
        for (int x : arr) {
            dp[x] = dp[x - difference] + 1;
            best = max(best, dp[x]);
        }
        return best;
    }
};
