// meta: difficulty=medium, ac=55.9%, tags=array, stack, sorting, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars(n);
        for (int i = 0; i < n; ++i) {
            cars[i] = {position[i], (double)(target - position[i]) / speed[i]};
        }
        sort(cars.rbegin(), cars.rend());

        int fleets = 0;
        double slowest = 0;
        for (auto& [pos, t] : cars) {
            if (t > slowest) {
                ++fleets;
                slowest = t;
            }
        }
        return fleets;
    }
};
