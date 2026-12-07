// potd: 2021-05-18, 2022-09-19 (2x)
// meta: difficulty=medium, ac=67.5%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        unordered_map<string, vector<string>> groups;
        for (const string& p : paths) {
            istringstream ss(p);
            string dir, file;
            ss >> dir;
            while (ss >> file) {
                int lp = file.find('(');
                string name = file.substr(0, lp);
                string content = file.substr(lp + 1, file.size() - lp - 2);
                groups[content].push_back(dir + "/" + name);
            }
        }
        vector<vector<string>> res;
        for (auto& [c, v] : groups) {
            if (v.size() > 1) res.push_back(move(v));
        }
        return res;
    }
};
