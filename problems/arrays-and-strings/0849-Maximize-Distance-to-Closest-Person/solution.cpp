// potd: 2020-10-29, 2022-01-16 (2x)
// meta: difficulty=medium, ac=50.2%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        int n = seats.size(), last = -1, best = 0;
        for (int i = 0; i < n; ++i) {
            if (seats[i] == 1) {
                best = (last == -1) ? i : max(best, (i - last) / 2);
                last = i;
            }
        }
        return max(best, n - 1 - last);
    }
};
