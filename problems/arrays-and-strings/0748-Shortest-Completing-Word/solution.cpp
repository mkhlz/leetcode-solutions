// meta: difficulty=easy, ac=64.2%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string shortestCompletingWord(string licensePlate, vector<string>& words) {
        int need[26] = {0};
        for (char c : licensePlate) {
            if (isalpha(c)) need[tolower(c) - 'a']++;
        }
        string best;
        for (const string& w : words) {
            if (!best.empty() && w.size() >= best.size()) continue;
            int cnt[26] = {0};
            for (char c : w) cnt[c - 'a']++;
            bool ok = true;
            for (int i = 0; i < 26; ++i) {
                if (cnt[i] < need[i]) { ok = false; break; }
            }
            if (ok) best = w;
        }
        return best;
    }
};
