// potd: 2023-02-13, 2025-12-07 (2x)
// lists: programming-skills
// meta: difficulty=easy, ac=55.0%, tags=math
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOdds(int low, int high) {
        return (high + 1) / 2 - low / 2;
    }
};
