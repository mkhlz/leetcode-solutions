// meta: difficulty=easy, ac=45.5%, tags=array, hash-table, string, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        unordered_set<string> ban(banned.begin(), banned.end());
        for (char& c : paragraph) c = isalpha(c) ? tolower(c) : ' ';
        istringstream ss(paragraph);
        unordered_map<string, int> cnt;
        string w, best;
        int bestF = 0;
        while (ss >> w) {
            if (!ban.count(w) && ++cnt[w] > bestF) {
                bestF = cnt[w];
                best = w;
            }
        }
        return best;
    }
};
