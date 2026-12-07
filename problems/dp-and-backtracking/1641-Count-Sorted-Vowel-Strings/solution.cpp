// potd: 2021-01-17, 2022-05-11 (2x)
// meta: difficulty=medium, ac=79.5%, tags=math, dynamic-programming, combinatorics
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countVowelStrings(int n) {
        // C(n + 4, 4)
        return (n + 4) * (n + 3) * (n + 2) * (n + 1) / 24;
    }
};
