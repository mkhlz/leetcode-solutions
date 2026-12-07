// potd: 2021-06-28, 2022-11-10 (2x)
// meta: difficulty=easy, ac=74.4%, tags=string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
        string st;
        for (char c : s) {
            if (!st.empty() && st.back() == c) st.pop_back();
            else st.push_back(c);
        }
        return st;
    }
};
