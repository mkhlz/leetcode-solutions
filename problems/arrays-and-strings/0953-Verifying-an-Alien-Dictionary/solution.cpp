// potd: 2021-04-09, 2023-02-02 (2x)
// meta: difficulty=easy, ac=56.2%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int rank[26];
        for (int i = 0; i < 26; ++i) rank[order[i] - 'a'] = i;
        for (int i = 0; i + 1 < (int)words.size(); ++i) {
            const string &a = words[i], &b = words[i + 1];
            int len = min(a.size(), b.size());
            bool diff = false;
            for (int j = 0; j < len; ++j) {
                if (a[j] != b[j]) {
                    if (rank[a[j] - 'a'] > rank[b[j] - 'a']) return false;
                    diff = true;
                    break;
                }
            }
            if (!diff && a.size() > b.size()) return false;
        }
        return true;
    }
};
