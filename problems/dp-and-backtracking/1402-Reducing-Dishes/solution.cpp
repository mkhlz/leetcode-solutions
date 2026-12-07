// potd: 2023-03-29
// meta: difficulty=hard, ac=76.9%, tags=array, dynamic-programming, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.rbegin(), satisfaction.rend());
        int pref = 0, total = 0;
        for (int s : satisfaction) {
            if (pref + s <= 0) break;
            pref += s;
            total += pref;
        }
        return total;
    }
};
