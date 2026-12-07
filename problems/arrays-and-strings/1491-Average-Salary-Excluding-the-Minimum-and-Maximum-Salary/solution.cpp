// potd: 2023-05-01
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double average(vector<int>& salary) {
        int mn = INT_MAX, mx = INT_MIN, sum = 0;
        for (int s : salary) {
            mn = min(mn, s);
            mx = max(mx, s);
            sum += s;
        }
        return (double)(sum - mn - mx) / ((int)salary.size() - 2);
    }
};
