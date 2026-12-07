// potd: 2020-05-10, 2022-01-03, 2023-01-23, 2024-02-22 (4x)
// lists: graph-theory
// meta: difficulty=easy, ac=51.3%, tags=array, hash-table, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> score(n + 1, 0);
        for (auto& t : trust) { score[t[0]]--; score[t[1]]++; }
        for (int i = 1; i <= n; ++i) {
            if (score[i] == n - 1) return i;
        }
        return -1;
    }
};
