#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDepth(string s) {
        int cur = 0, best = 0;
        for (char c : s) {
            if (c == '(') best = max(best, ++cur);
            else if (c == ')') --cur;
        }
        return best;
    }
};
