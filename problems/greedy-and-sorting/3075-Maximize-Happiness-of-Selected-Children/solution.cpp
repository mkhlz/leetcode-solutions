// potd: 2024-05-09, 2025-12-25 (2x)
// meta: difficulty=medium, ac=58.7%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maximumHappinessSum(vector<int>& happiness, int k) {
        sort(happiness.rbegin(), happiness.rend());
        ll ans = 0;
        for (int i = 0; i < k; i++) {
            ans += max(0, happiness[i] - i);
        }
        return ans;
    }
};
