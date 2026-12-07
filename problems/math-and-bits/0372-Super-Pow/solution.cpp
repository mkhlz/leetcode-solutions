// meta: difficulty=medium, ac=38.2%, tags=math, divide-and-conquer, eulers-totient-function, eulers-theorem
#include <bits/stdc++.h>
using namespace std;

class Solution {
    static constexpr int MOD = 1337;
    int powMod(int a, int k) {
        a %= MOD;
        int res = 1;
        while (k > 0) {
            if (k & 1) res = res * a % MOD;
            a = a * a % MOD;
            k >>= 1;
        }
        return res;
    }

public:
    int superPow(int a, vector<int>& b) {
        int res = 1;
        for (int d : b) {
            res = powMod(res, 10) * powMod(a, d) % MOD;
        }
        return res;
    }
};
