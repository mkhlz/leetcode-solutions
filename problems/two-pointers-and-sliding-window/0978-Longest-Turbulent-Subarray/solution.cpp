// potd: 2021-09-15
// meta: difficulty=medium, ac=49.7%, tags=array, dynamic-programming, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int inc = 1, dec = 1, best = 1;
        for (int i = 1; i < (int)arr.size(); ++i) {
            if (arr[i] > arr[i - 1]) { inc = dec + 1; dec = 1; }
            else if (arr[i] < arr[i - 1]) { dec = inc + 1; inc = 1; }
            else { inc = 1; dec = 1; }
            best = max({best, inc, dec});
        }
        return best;
    }
};
