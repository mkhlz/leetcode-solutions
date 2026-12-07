// potd: 2020-10-19, 2022-03-20, 2025-05-03 (3x)
// meta: difficulty=medium, ac=56.5%, tags=array, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int check(int target, const vector<int>& tops, const vector<int>& bottoms) {
        int rotTop = 0, rotBot = 0;
        for (int i = 0; i < (int)tops.size(); ++i) {
            if (tops[i] != target && bottoms[i] != target) return -1;
            if (tops[i] != target) ++rotTop;
            if (bottoms[i] != target) ++rotBot;
        }
        return min(rotTop, rotBot);
    }

public:
    int minDominoRotations(vector<int>& tops, vector<int>& bottoms) {
        int res = check(tops[0], tops, bottoms);
        if (res != -1) return res;
        return check(bottoms[0], tops, bottoms);
    }
};
