// potd: 2023-11-24
// meta: difficulty=medium, ac=84.9%, tags=array, math, greedy, sorting, game-theory
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(), piles.end());
        int n = piles.size(), ans = 0;
        for (int i = n / 3; i < n; i += 2) ans += piles[i];
        return ans;
    }
};
