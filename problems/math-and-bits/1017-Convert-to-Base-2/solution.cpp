// meta: difficulty=medium, ac=63.6%, tags=math
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string baseNeg2(int n) {
        if (n == 0) return "0";
        string res;
        while (n != 0) {
            res.push_back('0' + (n & 1));
            n = -(n >> 1);
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
