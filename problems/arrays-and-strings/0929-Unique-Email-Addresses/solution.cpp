// potd: 2021-09-27
// meta: difficulty=easy, ac=68.1%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> uniq;
        for (const string& e : emails) {
            string clean;
            int at = e.find('@');
            for (int i = 0; i < at; ++i) {
                if (e[i] == '+') break;
                if (e[i] != '.') clean.push_back(e[i]);
            }
            clean += e.substr(at);
            uniq.insert(move(clean));
        }
        return uniq.size();
    }
};
