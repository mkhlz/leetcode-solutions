// meta: difficulty=medium, ac=41.9%, tags=string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int balancedString(string s) {
        int n = s.size(), need = n / 4, best = n;
        int cnt[128] = {0};
        for (char c : s) cnt[(unsigned char)c]++;
        auto ok = [&]() {
            return cnt['Q'] <= need && cnt['W'] <= need && cnt['E'] <= need && cnt['R'] <= need;
        };
        if (ok()) return 0;
        for (int l = 0, r = 0; r < n; ++r) {
            cnt[(unsigned char)s[r]]--;
            while (l <= r && ok()) {
                best = min(best, r - l + 1);
                cnt[(unsigned char)s[l++]]++;
            }
        }
        return best;
    }
};
