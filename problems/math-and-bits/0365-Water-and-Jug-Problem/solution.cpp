// meta: difficulty=medium, ac=46.9%, tags=math, depth-first-search, breadth-first-search, bezouts-lemma, euclidean-algorithm, greatest-common-divisor, extended-euclidean-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if (x + y < target) return false;
        if (target == 0) return true;
        return target % gcd(x, y) == 0;
    }
};
