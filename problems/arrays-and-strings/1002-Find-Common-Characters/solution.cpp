// potd: 2024-06-05
// meta: difficulty=easy, ac=74.9%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        int minF[26];
        fill(minF, minF + 26, INT_MAX);
        for (const string& w : words) {
            int f[26] = {0};
            for (char c : w) f[c - 'a']++;
            for (int i = 0; i < 26; ++i) minF[i] = min(minF[i], f[i]);
        }
        vector<string> res;
        for (int i = 0; i < 26; ++i) {
            while (minF[i]-- > 0) res.push_back(string(1, 'a' + i));
        }
        return res;
    }
};
