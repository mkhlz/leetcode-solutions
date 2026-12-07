// meta: difficulty=hard, ac=61.8%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long makeSimilar(vector<int>& nums, vector<int>& target) {
        vector<int> a[2], b[2];
        for (int x : nums) a[x & 1].push_back(x);
        for (int x : target) b[x & 1].push_back(x);
        ll diff = 0;
        for (int p = 0; p < 2; p++) {
            sort(a[p].begin(), a[p].end());
            sort(b[p].begin(), b[p].end());
            for (int i = 0; i < (int)a[p].size(); i++) {
                diff += abs((ll)a[p][i] - b[p][i]);
            }
        }
        return diff / 4;
    }
};
