// meta: difficulty=medium, ac=47.9%, tags=array, string, binary-search, prefix-sum
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> platesBetweenCandles(string s, vector<vector<int>>& queries) {
        int n = s.size();
        vector<int> pref(n + 1, 0), leftC(n, -1), rightC(n, -1);
        for (int i = 0; i < n; ++i) {
            pref[i + 1] = pref[i] + (s[i] == '*');
            leftC[i] = (s[i] == '|') ? i : (i > 0 ? leftC[i - 1] : -1);
        }
        for (int i = n - 1; i >= 0; --i) rightC[i] = (s[i] == '|') ? i : (i + 1 < n ? rightC[i + 1] : -1);
        vector<int> res;
        for (auto& q : queries) {
            int l = rightC[q[0]], r = leftC[q[1]];
            res.push_back((l != -1 && r != -1 && l < r) ? pref[r + 1] - pref[l] : 0);
        }
        return res;
    }
};
