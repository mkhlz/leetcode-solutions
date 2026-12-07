// potd: 2024-01-01
// meta: difficulty=easy, ac=55.7%, tags=array, two-pointers, greedy, sorting, quicksort
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int i = 0, j = 0;
        while (i < (int)g.size() && j < (int)s.size()) {
            if (s[j] >= g[i]) ++i;
            ++j;
        }
        return i;
    }
};
