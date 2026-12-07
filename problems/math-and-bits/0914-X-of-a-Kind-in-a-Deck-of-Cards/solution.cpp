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
