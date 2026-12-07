// meta: difficulty=medium, ac=31.3%, tags=array, dynamic-programming, bit-manipulation, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxTotalReward(vector<int>& rewardValues) {
        sort(rewardValues.begin(), rewardValues.end());
        rewardValues.erase(unique(rewardValues.begin(), rewardValues.end()), rewardValues.end());
        bitset<4000> dp, mask;
        dp[0] = 1;
        int idx = 0;
        for (int v : rewardValues) {
            while (idx < v) mask[idx++] = 1;
            dp |= (dp & mask) << v;
        }
        for (int s = 3999; s >= 0; s--) {
            if (dp[s]) return s;
        }
        return 0;
    }
};
