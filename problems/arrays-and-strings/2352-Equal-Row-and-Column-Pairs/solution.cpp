// potd: 2023-06-13
// lists: leetcode-75
// meta: difficulty=medium, ac=71.5%, tags=array, hash-table, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n = grid.size();
        map<vector <int>, int> rowMap;
        for (auto &row : grid) rowMap[row]++;
        int ans = 0;
        // check each column
        for (int c = 0; c < n; ++c) {
            vector<int> col;
            for (int r = 0; r < n; ++r) col.push_back(grid[r][c]);
            if (rowMap.count(col)) ans += rowMap[col];
        }
        return ans;
    }
};