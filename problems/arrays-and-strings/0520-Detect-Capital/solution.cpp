// potd: 2020-08-01, 2022-01-24, 2023-01-02 (3x)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool detectCapitalUse(string word) {
        int caps = 0;
        for (char c : word) if (isupper(c)) ++caps;
        return caps == 0 || caps == (int)word.size() || (caps == 1 && isupper(word[0]));
    }
};
