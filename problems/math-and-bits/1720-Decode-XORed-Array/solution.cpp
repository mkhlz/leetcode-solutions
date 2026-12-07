// meta: difficulty=easy, ac=87.6%, tags=array, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        vector<int> res{first};
        res.reserve(encoded.size() + 1);
        for (int x : encoded) res.push_back(res.back() ^ x);
        return res;
    }
};
