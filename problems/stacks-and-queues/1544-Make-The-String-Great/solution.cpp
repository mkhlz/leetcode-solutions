// potd: 2022-11-08, 2024-04-05 (2x)
// meta: difficulty=easy, ac=68.9%, tags=string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string makeGood(string s) {
        string st;
        for (char c : s) {
            if (!st.empty() && abs(st.back() - c) == 32) st.pop_back();
            else st.push_back(c);
        }
        return st;
    }
};
