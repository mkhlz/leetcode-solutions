// meta: difficulty=easy, ac=81.5%, tags=array, two-pointers, string, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> diStringMatch(string s) {
        int lo = 0, hi = s.size();
        vector<int> res;
        res.reserve(hi + 1);
        for (char c : s) res.push_back(c == 'I' ? lo++ : hi--);
        res.push_back(lo);
        return res;
    }
};
