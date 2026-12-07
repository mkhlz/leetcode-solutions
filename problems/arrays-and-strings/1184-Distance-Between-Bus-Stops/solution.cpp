// meta: difficulty=easy, ac=57.2%, tags=array
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        if (start > destination) swap(start, destination);
        int total = accumulate(distance.begin(), distance.end(), 0);
        int cw = accumulate(distance.begin() + start, distance.begin() + destination, 0);
        return min(cw, total - cw);
    }
};
