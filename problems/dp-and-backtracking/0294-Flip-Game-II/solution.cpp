// meta: difficulty=medium, ac=52.4%, tags=math, dynamic-programming, backtracking, memoization, minimax-algorithm, game-theory, sprague-grundy-theorem, impartial-game
#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<string, bool> memo;

    bool canWinHelper(string& s) {
        if (memo.count(s)) return memo[s];
        for (int i = 0; i + 1 < (int)s.size(); ++i) {
            if (s[i] == '+' && s[i + 1] == '+') {
                s[i] = s[i + 1] = '-';
                bool oppWins = canWinHelper(s);
                s[i] = s[i + 1] = '+';
                if (!oppWins) return memo[s] = true;
            }
        }
        return memo[s] = false;
    }

public:
    bool canWin(string currentState) {
        return canWinHelper(currentState);
    }
};
