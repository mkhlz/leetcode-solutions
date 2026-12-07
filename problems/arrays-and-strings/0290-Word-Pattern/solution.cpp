// potd: 2020-09-07, 2022-01-17, 2023-01-01 (3x)
// lists: top-interview-150
// meta: difficulty=easy, ac=44.9%, tags=hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        istringstream ss(s);
        vector<string> words;
        string w;
        while (ss >> w) words.push_back(w);
        if (words.size() != pattern.size()) return false;

        unordered_map<char, int> c2i;
        unordered_map<string, int> w2i;
        for (int i = 0; i < (int)pattern.size(); ++i) {
            if (c2i[pattern[i]] != w2i[words[i]]) return false;
            c2i[pattern[i]] = w2i[words[i]] = i + 1;
        }
        return true;
    }
};
