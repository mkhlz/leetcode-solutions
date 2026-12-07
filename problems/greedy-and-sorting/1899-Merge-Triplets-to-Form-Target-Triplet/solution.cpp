// meta: difficulty=medium, ac=69.6%, tags=array, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        bool ok0 = false, ok1 = false, ok2 = false;
        for (auto& t : triplets) {
            if (t[0] > target[0] || t[1] > target[1] || t[2] > target[2]) continue;
            if (t[0] == target[0]) ok0 = true;
            if (t[1] == target[1]) ok1 = true;
            if (t[2] == target[2]) ok2 = true;
        }
        return ok0 && ok1 && ok2;
    }
};
