// potd: 2023-08-27
// meta: difficulty=hard, ac=47.9%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canCross(vector<int>& stones) {
        unordered_map<int, unordered_set<int>> jumps;
        for (int s : stones) jumps[s] = {};
        jumps[0].insert(0);

        for (int s : stones) {
            for (int k : jumps[s]) {
                for (int step = k - 1; step <= k + 1; ++step) {
                    if (step > 0 && jumps.count(s + step)) {
                        jumps[s + step].insert(step);
                    }
                }
            }
        }
        return !jumps[stones.back()].empty();
    }
};
