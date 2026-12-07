// meta: difficulty=medium, ac=63.2%, tags=array, hash-table, two-pointers, string, design
#include <bits/stdc++.h>
using namespace std;

class WordDistance {
    unordered_map<string, vector<int>> pos;

public:
    WordDistance(vector<string>& wordsDict) {
        for (int i = 0; i < (int)wordsDict.size(); ++i) pos[wordsDict[i]].push_back(i);
    }

    int shortest(string word1, string word2) {
        const auto& a = pos[word1];
        const auto& b = pos[word2];
        int i = 0, j = 0, best = INT_MAX;
        while (i < (int)a.size() && j < (int)b.size()) {
            best = min(best, abs(a[i] - b[j]));
            if (a[i] < b[j]) ++i;
            else ++j;
        }
        return best;
    }
};
