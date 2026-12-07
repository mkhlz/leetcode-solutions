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
