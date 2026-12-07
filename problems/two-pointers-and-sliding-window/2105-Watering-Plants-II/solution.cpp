// meta: difficulty=medium, ac=49.2%, tags=array, two-pointers, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int l = 0, r = (int)plants.size() - 1;
        int a = capacityA, b = capacityB, refills = 0;
        while (l < r) {
            if (a < plants[l]) { ++refills; a = capacityA; }
            a -= plants[l++];
            if (b < plants[r]) { ++refills; b = capacityB; }
            b -= plants[r--];
        }
        if (l == r && max(a, b) < plants[l]) ++refills;
        return refills;
    }
};
