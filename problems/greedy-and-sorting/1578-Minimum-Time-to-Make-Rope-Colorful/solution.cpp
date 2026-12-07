// potd: 2022-10-03, 2023-12-27, 2025-11-03 (3x)
// meta: difficulty=medium, ac=65.1%, tags=array, string, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int total = 0, maxInGroup = neededTime[0];
        for (int i = 1; i < (int)colors.size(); ++i) {
            if (colors[i] == colors[i - 1]) {
                total += min(maxInGroup, neededTime[i]);
                maxInGroup = max(maxInGroup, neededTime[i]);
            } else {
                maxInGroup = neededTime[i];
            }
        }
        return total;
    }
};
