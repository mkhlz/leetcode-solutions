// meta: difficulty=medium, ac=50.5%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maxEnergyBoost(vector<int>& energyDrinkA, vector<int>& energyDrinkB) {
        ll a = 0, b = 0;
        for (int i = 0; i < (int)energyDrinkA.size(); i++) {
            ll na = max(a + energyDrinkA[i], b);
            ll nb = max(b + energyDrinkB[i], a);
            a = na;
            b = nb;
        }
        return max(a, b);
    }
};
