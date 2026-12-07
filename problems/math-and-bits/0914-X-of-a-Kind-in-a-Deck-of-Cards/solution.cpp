// meta: difficulty=easy, ac=30.7%, tags=array, hash-table, math, counting, number-theory, euclidean-algorithm, greatest-common-divisor
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int, int> cnt;
        for (int x : deck) cnt[x]++;
        int g = 0;
        for (auto& [k, c] : cnt) g = gcd(g, c);
        return g >= 2;
    }
};
