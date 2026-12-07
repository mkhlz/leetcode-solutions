// potd: 2020-06-06, 2022-06-29 (2x)
// meta: difficulty=medium, ac=75.2%, tags=array, binary-indexed-tree, segment-tree, sorting
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    vector<vi> reconstructQueue(vector<vi>& people) {
        sort(people.begin(), people.end(), [](const vi& a, const vi& b) {
            return a[0] != b[0] ? a[0] > b[0] : a[1] < b[1];
        });
        vector<vi> res;
        for (const auto& p : people) {
            res.insert(res.begin() + p[1], p);
        }
        return res;
    }
};
