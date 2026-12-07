// potd: 2020-09-15, 2024-04-01 (2x)
// lists: top-interview-150, programming-skills
// meta: difficulty=easy, ac=60.1%, tags=string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = (int)s.size() - 1;
        while (i >= 0 && s[i] == ' ') --i;
        int len = 0;
        while (i >= 0 && s[i] != ' ') { ++len; --i; }
        return len;
    }
};
