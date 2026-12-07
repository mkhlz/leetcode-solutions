// potd: 2023-06-09, 2026-01-31 (2x)
// lists: binary-search
// meta: difficulty=easy, ac=59.9%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        auto it = upper_bound(letters.begin(), letters.end(), target);
        return it == letters.end() ? letters[0] : *it;
    }
};
