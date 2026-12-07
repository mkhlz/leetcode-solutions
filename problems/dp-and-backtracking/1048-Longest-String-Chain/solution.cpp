// potd: 2021-05-17, 2022-06-15, 2023-09-23 (3x)
// meta: difficulty=medium, ac=63.6%, tags=array, hash-table, two-pointers, string, dynamic-programming, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(), words.end(), [](const string& a, const string& b) {
            return a.size() < b.size();
        });
        unordered_map<string, int> dp;
        int best = 1;
        for (const string& w : words) {
            int cur = 1;
            for (int i = 0; i < (int)w.size(); ++i) {
                string prev = w.substr(0, i) + w.substr(i + 1);
                if (dp.count(prev)) cur = max(cur, dp[prev] + 1);
            }
            dp[w] = cur;
            best = max(best, cur);
        }
        return best;
    }
};
