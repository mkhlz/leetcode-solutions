// potd: 2024-06-21
// meta: difficulty=medium, ac=64.2%, tags=array, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int base = 0, win = 0, bestWin = 0;
        for (int i = 0; i < (int)customers.size(); ++i) {
            if (grumpy[i] == 0) base += customers[i];
            else win += customers[i];
            if (i >= minutes && grumpy[i - minutes] == 1) win -= customers[i - minutes];
            bestWin = max(bestWin, win);
        }
        return base + bestWin;
    }
};
