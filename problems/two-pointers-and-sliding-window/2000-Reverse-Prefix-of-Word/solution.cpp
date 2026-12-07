// potd: 2024-05-01
// meta: difficulty=easy, ac=86.5%, tags=two-pointers, string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reversePrefix(string word, char ch) {
        auto pos = word.find(ch);
        if (pos != string::npos) reverse(word.begin(), word.begin() + pos + 1);
        return word;
    }
};
