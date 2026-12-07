// potd: 2020-11-10
// meta: difficulty=easy, ac=84.1%, tags=array, two-pointers, bit-manipulation, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for (auto& row : image) {
            reverse(row.begin(), row.end());
            for (int& x : row) x ^= 1;
        }
        return image;
    }
};
