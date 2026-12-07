// potd: 2021-06-07, 2022-07-10, 2023-10-13 (3x)
// lists: leetcode-75, dynamic-programming
// meta: difficulty=easy, ac=69.0%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int a = 0, b = 0;
        for (int i = 2; i <= (int)cost.size(); ++i) {
            int c = min(b + cost[i - 1], a + cost[i - 2]);
            a = b;
            b = c;
        }
        return b;
    }
};
