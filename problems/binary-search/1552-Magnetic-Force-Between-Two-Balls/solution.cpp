// potd: 2024-06-20
// meta: difficulty=medium, ac=72.9%, tags=array, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        auto ok = [&](int d) {
            int placed = 1, last = position[0];
            for (int x : position) {
                if (x - last >= d) {
                    ++placed;
                    last = x;
                }
            }
            return placed >= m;
        };
        int l = 1, r = position.back() - position.front();
        while (l < r) {
            int mid = l + (r - l + 1) / 2;
            if (ok(mid)) l = mid;
            else r = mid - 1;
        }
        return l;
    }
};
