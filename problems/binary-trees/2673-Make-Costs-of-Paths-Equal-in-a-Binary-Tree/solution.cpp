// meta: difficulty=medium, ac=55.5%, tags=array, dynamic-programming, greedy, tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minIncrements(int n, vector<int>& cost) {
        int ans = 0;
        // balance bottom-up so every leaf path matches
        for (int i = n / 2; i >= 1; i--) {
            int l = cost[2 * i - 1], r = cost[2 * i];
            ans += abs(l - r);
            cost[i - 1] += max(l, r);
        }
        return ans;
    }
};
