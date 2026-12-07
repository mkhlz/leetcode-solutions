// potd: 2023-12-02
// meta: difficulty=easy, ac=71.9%, tags=array, hash-table, string, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int have[26] = {0};
        for (char c : chars) have[c - 'a']++;
        int total = 0;
        for (const string& w : words) {
            int need[26] = {0};
            bool ok = true;
            for (char c : w) {
                if (++need[c - 'a'] > have[c - 'a']) { ok = false; break; }
            }
            if (ok) total += w.size();
        }
        return total;
    }
};
