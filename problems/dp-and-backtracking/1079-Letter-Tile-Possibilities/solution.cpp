// potd: 2025-02-17
// meta: difficulty=medium, ac=83.5%, tags=hash-table, string, backtracking, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dfs(int cnt[26]) {
        int sum = 0;
        for (int i = 0; i < 26; ++i) {
            if (cnt[i] == 0) continue;
            --cnt[i];
            sum += 1 + dfs(cnt);
            ++cnt[i];
        }
        return sum;
    }

public:
    int numTilePossibilities(string tiles) {
        int cnt[26] = {0};
        for (char c : tiles) cnt[c - 'A']++;
        return dfs(cnt);
    }
};
