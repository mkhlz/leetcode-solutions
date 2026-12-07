// potd: 2021-02-05, 2022-03-14, 2023-04-12 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=51.9%, tags=string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        vector<string> st;
        stringstream ss(path);
        string tok;
        while (getline(ss, tok, '/')) {
            if (tok.empty() || tok == ".") continue;
            if (tok == "..") {
                if (!st.empty()) st.pop_back();
            } else {
                st.push_back(tok);
            }
        }
        string res;
        for (const string& s : st) res += "/" + s;
        return res.empty() ? "/" : res;
    }
};
