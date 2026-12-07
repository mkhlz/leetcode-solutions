// potd: 2020-10-24, 2022-09-12, 2024-03-04 (3x)
// meta: difficulty=medium, ac=60.0%, tags=array, two-pointers, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int l = 0, r = (int)tokens.size() - 1, score = 0, best = 0;
        while (l <= r) {
            if (power >= tokens[l]) {
                power -= tokens[l++];
                best = max(best, ++score);
            } else if (score > 0) {
                power += tokens[r--];
                --score;
            } else break;
        }
        return best;
    }
};
