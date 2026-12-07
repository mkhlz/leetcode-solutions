// potd: 2023-08-24
// lists: top-interview-150
// meta: difficulty=hard, ac=52.7%, tags=array, string, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> res;
        int n = words.size(), i = 0;
        while (i < n) {
            int j = i, lineLen = words[i].size();
            while (j + 1 < n && lineLen + 1 + (int)words[j + 1].size() <= maxWidth) {
                lineLen += 1 + words[++j].size();
            }
            int gaps = j - i;
            string line;
            if (j == n - 1 || gaps == 0) {
                for (int k = i; k <= j; ++k) {
                    if (k > i) line += ' ';
                    line += words[k];
                }
                line.append(maxWidth - line.size(), ' ');
            } else {
                int totalChars = 0;
                for (int k = i; k <= j; ++k) totalChars += words[k].size();
                int spaces = maxWidth - totalChars;
                int base = spaces / gaps, extra = spaces % gaps;
                for (int k = i; k <= j; ++k) {
                    line += words[k];
                    if (k < j) {
                        line.append(base + (k - i < extra ? 1 : 0), ' ');
                    }
                }
            }
            res.push_back(move(line));
            i = j + 1;
        }
        return res;
    }
};
