// potd: 2020-04-06, 2021-08-12, 2022-10-28, 2024-02-06 (4x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=73.6%, tags=array, hash-table, string, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for (string& s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(s);
        }

        vector<vector<string>> res;
        for (auto& [k, v] : groups) {
            res.push_back(move(v));
        }
        return res;
    }
};
