// potd: 2023-12-15
// meta: difficulty=easy, ac=79.6%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_set<string> out;
        for (auto& p : paths) out.insert(p[0]);
        for (auto& p : paths) {
            if (!out.count(p[1])) return p[1];
        }
        return "";
    }
};
