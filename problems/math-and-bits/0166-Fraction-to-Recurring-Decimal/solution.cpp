// potd: 2025-09-24
// meta: difficulty=medium, ac=31.8%, tags=hash-table, math, string
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if (numerator == 0) return "0";
        string res;
        if ((numerator < 0) ^ (denominator < 0)) res.push_back('-');
        ll n = llabs(numerator), d = llabs(denominator);
        res += to_string(n / d);
        ll rem = n % d;
        if (rem == 0) return res;
        res.push_back('.');
        unordered_map<ll, int> seen;
        while (rem != 0) {
            if (seen.count(rem)) {
                res.insert(seen[rem], "(");
                res.push_back(')');
                break;
            }
            seen[rem] = res.size();
            rem *= 10;
            res.push_back('0' + rem / d);
            rem %= d;
        }
        return res;
    }
};
