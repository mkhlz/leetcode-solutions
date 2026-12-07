// meta: difficulty=medium, ac=50.3%, tags=string, stack, depth-first-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthLongestPath(string input) {
        vector<int> depthLen(1, 0);
        istringstream ss(input);
        string line;
        int best = 0;
        while (getline(ss, line, '\n')) {
            int depth = 0;
            while (depth < (int)line.size() && line[depth] == '\t') ++depth;
            int nameLen = (int)line.size() - depth;
            if (depth + 1 >= (int)depthLen.size()) depthLen.resize(depth + 2, 0);
            int curLen = depthLen[depth] + nameLen + 1;
            if (line.find('.') != string::npos) best = max(best, curLen - 1);
            else depthLen[depth + 1] = curLen;
        }
        return best;
    }
};
