// potd: 2024-02-13
// meta: difficulty=easy, ac=84.1%, tags=array, two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        for (const string& w : words) {
            if (equal(w.begin(), w.begin() + w.size() / 2, w.rbegin())) return w;
        }
        return "";
    }
};
