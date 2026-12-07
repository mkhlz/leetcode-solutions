// meta: difficulty=easy, ac=60.8%, tags=math, brainteaser, minimax-algorithm, game-theory, nim-game, impartial-game
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canWinNim(int n) {
        return n % 4 != 0;
    }
};
