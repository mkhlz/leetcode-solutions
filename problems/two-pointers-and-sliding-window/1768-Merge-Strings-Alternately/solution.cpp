// potd: 2023-04-18
// lists: leetcode-75, programming-skills
// meta: difficulty=easy, ac=82.1%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string res;
        int m = word1.size(), n = word2.size();
        for (int i = 0; i < max(m, n); ++i) {
            if (i < m) res.push_back(word1[i]);
            if (i < n) res.push_back(word2[i]);
        }
        return res;
    }
};
