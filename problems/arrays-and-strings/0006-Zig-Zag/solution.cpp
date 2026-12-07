// potd: 2023-02-03
// lists: top-interview-150
// meta: difficulty=medium, ac=55.6%, tags=string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1 || numRows >= (int)s.size()) {
            return s;
        }

        vector<string> rows(numRows);
        int currRow = 0;
        bool goingDown = false;

        for (char c : s) {
            rows[currRow] += c;
            // flip direction at the top or bottom row
            if (currRow == 0 || currRow == numRows - 1) {
                goingDown = !goingDown;
            }
            currRow += goingDown ? 1 : -1;
        }

        string ans;
        for (string& row : rows) {
            ans += row;
        }
        return ans;
    }
};
