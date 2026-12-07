// potd: 2020-08-10, 2022-02-22 (2x)
// meta: difficulty=easy, ac=68.7%, tags=math, string
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int titleToNumber(string columnTitle) {
        ll ans = 0;
        for (char c : columnTitle) {
            ans = ans * 26 + (c - 'A' + 1);
        }
        return ans;
    }
};
