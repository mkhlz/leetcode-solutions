// meta: difficulty=easy, ac=66.5%, tags=array, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortestDistance(vector<string>& wordsDict, string word1, string word2) {
        int i1 = -1, i2 = -1, best = INT_MAX;
        for (int i = 0; i < (int)wordsDict.size(); ++i) {
            if (wordsDict[i] == word1) i1 = i;
            else if (wordsDict[i] == word2) i2 = i;
            if (i1 != -1 && i2 != -1) best = min(best, abs(i1 - i2));
        }
        return best;
    }
};
