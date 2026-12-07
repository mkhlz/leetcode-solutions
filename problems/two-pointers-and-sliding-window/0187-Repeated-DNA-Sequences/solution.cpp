// potd: 2020-10-17
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string> seen, dup;
        for (int i = 0; i + 10 <= (int)s.size(); ++i) {
            string sub = s.substr(i, 10);
            if (!seen.insert(sub).second) dup.insert(sub);
        }
        return vector<string>(dup.begin(), dup.end());
    }
};
