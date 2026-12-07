// potd: 2021-02-22
// meta: difficulty=medium, ac=53.2%, tags=array, two-pointers, string, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool isSub(const string& s, const string& w) {
        int i = 0, j = 0;
        while (i < (int)s.size() && j < (int)w.size()) {
            if (s[i] == w[j]) ++j;
            ++i;
        }
        return j == (int)w.size();
    }

public:
    string findLongestWord(string s, vector<string>& dictionary) {
        string best;
        for (const string& w : dictionary) {
            if (w.size() < best.size() || (w.size() == best.size() && w >= best)) continue;
            if (isSub(s, w)) best = w;
        }
        return best;
    }
};
