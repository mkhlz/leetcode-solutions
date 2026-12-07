// potd: 2020-06-09, 2022-03-02, 2023-09-22 (3x)
// lists: top-interview-150, leetcode-75
// meta: difficulty=easy, ac=49.6%, tags=two-pointers, string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, j = 0;
        // loop thru t and check for s chars
        while (i < s.size() && j < t.size()) {
            if (s[i] == t[j]) i++;  // match found
            j++;    // always move j forward
        }
        // check if all chars matched
        return i == s.size();
    }
};