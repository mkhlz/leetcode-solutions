// potd: 2021-11-29
// lists: graph-theory
// meta: difficulty=medium, ac=62.4%, tags=array, hash-table, string, depth-first-search, breadth-first-search, union-find, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        unordered_map<string, int> owner;

        for (int i = 0; i < n; ++i) {
            for (int j = 1; j < (int)accounts[i].size(); ++j) {
                const string& email = accounts[i][j];
                if (owner.count(email)) p[find(i)] = find(owner[email]);
                else owner[email] = i;
            }
        }

        unordered_map<int, vector<string>> groups;
        for (auto& [email, id] : owner) groups[find(id)].push_back(email);

        vector<vector<string>> res;
        for (auto& [id, emails] : groups) {
            sort(emails.begin(), emails.end());
            vector<string> acc{accounts[id][0]};
            acc.insert(acc.end(), emails.begin(), emails.end());
            res.push_back(move(acc));
        }
        return res;
    }
};
