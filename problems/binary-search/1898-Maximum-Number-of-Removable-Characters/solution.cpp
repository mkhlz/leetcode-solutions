// meta: difficulty=medium, ac=48.2%, tags=array, two-pointers, string, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumRemovals(string s, string p, vector<int>& removable) {
        int n = s.size();
        auto ok = [&](int k) {
            vector<bool> dead(n, false);
            for (int i = 0; i < k; ++i) dead[removable[i]] = true;
            int j = 0;
            for (int i = 0; i < n && j < (int)p.size(); ++i) {
                if (!dead[i] && s[i] == p[j]) ++j;
            }
            return j == (int)p.size();
        };

        int l = 0, r = removable.size();
        while (l < r) {
            int mid = l + (r - l + 1) / 2;
            if (ok(mid)) l = mid;
            else r = mid - 1;
        }
        return l;
    }
};
