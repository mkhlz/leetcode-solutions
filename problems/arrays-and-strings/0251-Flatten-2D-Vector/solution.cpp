// meta: difficulty=medium, ac=50.6%, tags=array, two-pointers, design, iterator
#include <bits/stdc++.h>
using namespace std;

class Vector2D {
    vector<vector<int>>& v;
    int r = 0, c = 0;

    void advance() {
        while (r < (int)v.size() && c == (int)v[r].size()) {
            ++r;
            c = 0;
        }
    }

public:
    Vector2D(vector<vector<int>>& vec) : v(vec) {}

    int next() {
        advance();
        return v[r][c++];
    }

    bool hasNext() {
        advance();
        return r < (int)v.size();
    }
};
