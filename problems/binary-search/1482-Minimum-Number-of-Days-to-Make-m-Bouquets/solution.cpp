// potd: 2024-06-19
// meta: difficulty=medium, ac=57.4%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool ok(const vector<int>& bloomDay, int m, int k, int day) {
        int bouquets = 0, adj = 0;
        for (int d : bloomDay) {
            if (d <= day) {
                if (++adj == k) {
                    ++bouquets;
                    adj = 0;
                }
            } else {
                adj = 0;
            }
        }
        return bouquets >= m;
    }

public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if (1LL * m * k > (long long)bloomDay.size()) return -1;
        int l = *min_element(bloomDay.begin(), bloomDay.end());
        int r = *max_element(bloomDay.begin(), bloomDay.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (ok(bloomDay, m, k, mid)) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
