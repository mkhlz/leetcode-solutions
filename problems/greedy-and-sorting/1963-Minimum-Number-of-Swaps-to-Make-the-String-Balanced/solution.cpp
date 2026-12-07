// potd: 2024-10-08
// meta: difficulty=medium, ac=78.1%, tags=two-pointers, string, stack, greedy, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSwaps(string s) {
        int unmatched = 0;
        for (char c : s) {
            if (c == '[') ++unmatched;
            else if (unmatched > 0) --unmatched;
        }
        return (unmatched + 1) / 2;
    }
};
