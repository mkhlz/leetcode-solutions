// meta: difficulty=medium, ac=59.7%, tags=array, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortestWordDistance(vector<string>& wordsDict, string word1, string word2) {
        int i1 = -1, i2 = -1, best = INT_MAX;
        bool same = (word1 == word2);
        for (int i = 0; i < (int)wordsDict.size(); ++i) {
            if (wordsDict[i] == word1) {
                if (same) { i2 = i1; i1 = i; }
                else i1 = i;
            } else if (wordsDict[i] == word2) {
                i2 = i;
            }
            if (i1 != -1 && i2 != -1) best = min(best, abs(i1 - i2));
        }
        return best;
    }
};
