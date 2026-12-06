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
