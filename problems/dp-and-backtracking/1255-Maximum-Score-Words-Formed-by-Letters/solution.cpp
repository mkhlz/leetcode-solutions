// potd: 2024-05-24
// meta: difficulty=hard, ac=81.5%, tags=array, hash-table, string, dynamic-programming, backtracking, bit-manipulation, counting, bitmask
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int best = 0;

    void dfs(const vector<string>& words, int idx, int avail[26], const vector<int>& score, int cur) {
        best = max(best, cur);
        for (int i = idx; i < (int)words.size(); ++i) {
            bool ok = true;
            int gain = 0;
            for (char c : words[i]) {
                if (--avail[c - 'a'] < 0) ok = false;
                gain += score[c - 'a'];
            }
            if (ok) dfs(words, i + 1, avail, score, cur + gain);
            for (char c : words[i]) ++avail[c - 'a'];
        }
    }

public:
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        int avail[26] = {0};
        for (char c : letters) avail[c - 'a']++;
        dfs(words, 0, avail, score, 0);
        return best;
    }
};
