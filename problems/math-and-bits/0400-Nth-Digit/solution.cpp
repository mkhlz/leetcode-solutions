// meta: difficulty=medium, ac=39.5%, tags=math, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int findNthDigit(int n) {
        ll len = 1, cnt = 9, start = 1;
        while (n > len * cnt) {
            n -= len * cnt;
            ++len;
            cnt *= 10;
            start *= 10;
        }
        ll num = start + (n - 1) / len;
        return to_string(num)[(n - 1) % len] - '0';
    }
};
