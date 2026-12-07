// potd: 2022-09-26
// lists: graph-theory
// meta: difficulty=medium, ac=52.4%, tags=array, string, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int p[26];
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    bool equationsPossible(vector<string>& equations) {
        iota(p, p + 26, 0);
        for (const string& eq : equations) {
            if (eq[1] == '=') p[find(eq[0] - 'a')] = find(eq[3] - 'a');
        }
        for (const string& eq : equations) {
            if (eq[1] == '!' && find(eq[0] - 'a') == find(eq[3] - 'a')) return false;
        }
        return true;
    }
};
