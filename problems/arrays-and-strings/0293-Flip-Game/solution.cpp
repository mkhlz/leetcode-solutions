// meta: difficulty=easy, ac=65.1%, tags=string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> generatePossibleNextMoves(string currentState) {
        vector<string> res;
        for (int i = 0; i + 1 < (int)currentState.size(); ++i) {
            if (currentState[i] == '+' && currentState[i + 1] == '+') {
                currentState[i] = currentState[i + 1] = '-';
                res.push_back(currentState);
                currentState[i] = currentState[i + 1] = '+';
            }
        }
        return res;
    }
};
