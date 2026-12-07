// potd: 2020-08-12, 2023-10-16 (2x)
// meta: difficulty=easy, ac=68.4%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    vi getRow(int rowIndex) {
        vi row(rowIndex + 1, 1);
        for (int i = 1; i <= rowIndex; ++i) {
            // go backwards so we don't overwrite values we still need
            for (int j = i - 1; j >= 1; --j) {
                row[j] += row[j - 1];
            }
        }
        return row;
    }
};
