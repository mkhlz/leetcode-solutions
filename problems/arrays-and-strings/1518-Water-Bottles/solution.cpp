// potd: 2024-07-07, 2025-10-01 (2x)
// meta: difficulty=easy, ac=72.6%, tags=math, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int drank = numBottles, empty = numBottles;
        while (empty >= numExchange) {
            int fresh = empty / numExchange;
            drank += fresh;
            empty = fresh + empty % numExchange;
        }
        return drank;
    }
};
