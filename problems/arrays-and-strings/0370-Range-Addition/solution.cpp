// meta: difficulty=medium, ac=73.2%, tags=array, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getModifiedArray(int length, vector<vector<int>>& updates) {
        vector<int> diff(length + 1, 0);
        for (auto& u : updates) {
            diff[u[0]] += u[2];
            diff[u[1] + 1] -= u[2];
        }
        vector<int> res(length);
        int cur = 0;
        for (int i = 0; i < length; ++i) {
            cur += diff[i];
            res[i] = cur;
        }
        return res;
    }
};
