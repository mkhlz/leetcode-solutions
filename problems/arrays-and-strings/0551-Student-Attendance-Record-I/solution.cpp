// meta: difficulty=easy, ac=50.7%, tags=string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkRecord(string s) {
        int absents = 0, lateStreak = 0;
        for (char c : s) {
            if (c == 'A') {
                if (++absents >= 2) return false;
                lateStreak = 0;
            } else if (c == 'L') {
                if (++lateStreak >= 3) return false;
            } else {
                lateStreak = 0;
            }
        }
        return true;
    }
};
