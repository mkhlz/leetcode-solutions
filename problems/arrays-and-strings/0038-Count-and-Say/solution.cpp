// potd: 2022-10-18, 2025-04-18 (2x)
// meta: difficulty=medium, ac=64.3%, tags=string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string countAndSay(int n) {
        string s = "1";
        for (int step = 1; step < n; ++step) {
            string nxt;
            for (int i = 0; i < (int)s.size(); ) {
                int j = i;
                while (j < (int)s.size() && s[j] == s[i]) ++j;
                nxt += to_string(j - i) + s[i];
                i = j;
            }
            s = move(nxt);
        }
        return s;
    }
};
