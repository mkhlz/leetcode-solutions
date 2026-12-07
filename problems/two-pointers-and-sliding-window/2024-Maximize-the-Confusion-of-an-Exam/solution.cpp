// potd: 2023-07-07
// meta: difficulty=medium, ac=70.7%, tags=string, binary-search, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        int t = 0, f = 0, best = 0;
        for (int l = 0, r = 0; r < (int)answerKey.size(); ++r) {
            if (answerKey[r] == 'T') ++t;
            else ++f;
            while (min(t, f) > k) {
                if (answerKey[l++] == 'T') --t;
                else --f;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
