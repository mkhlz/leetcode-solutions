// potd: 2024-12-27
// meta: difficulty=medium, ac=62.7%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int bestLeft = values[0], ans = 0;
        for (int j = 1; j < (int)values.size(); ++j) {
            ans = max(ans, bestLeft + values[j] - j);
            bestLeft = max(bestLeft, values[j] + j);
        }
        return ans;
    }
};
