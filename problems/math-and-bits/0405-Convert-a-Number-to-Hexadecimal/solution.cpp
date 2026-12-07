// meta: difficulty=easy, ac=55.4%, tags=math, string, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string toHex(int num) {
        if (num == 0) return "0";
        unsigned int u = num;
        const string hex = "0123456789abcdef";
        string res;
        while (u > 0) {
            res.push_back(hex[u & 15]);
            u >>= 4;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
