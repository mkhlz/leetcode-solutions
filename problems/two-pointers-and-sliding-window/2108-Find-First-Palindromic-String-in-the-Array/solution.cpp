// potd: 2024-02-13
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
