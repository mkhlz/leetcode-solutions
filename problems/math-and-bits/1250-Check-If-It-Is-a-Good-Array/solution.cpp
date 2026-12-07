// meta: difficulty=hard, ac=66.1%, tags=array, math, number-theory, bezouts-lemma, euclidean-algorithm, greatest-common-divisor, extended-euclidean-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isGoodArray(vector<int>& nums) {
        int g = 0;
        for (int x : nums) g = gcd(g, x);
        return g == 1;
    }
};
