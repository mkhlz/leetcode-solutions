// potd: 2021-04-16, 2022-05-06 (2x)
// meta: difficulty=medium, ac=62.2%, tags=string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s, int k) {
        vector<pair<char, int>> st;
        for (char c : s) {
            if (!st.empty() && st.back().first == c) {
                if (++st.back().second == k) st.pop_back();
            } else {
                st.push_back({c, 1});
            }
        }
        string res;
        for (auto& [c, cnt] : st) res.append(cnt, c);
        return res;
    }
};
