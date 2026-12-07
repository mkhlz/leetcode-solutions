// meta: difficulty=medium, ac=64.9%, tags=array, hash-table, greedy, sorting, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        int n = values.size();
        vector<pair<int, int>> items(n);
        for (int i = 0; i < n; ++i) items[i] = {values[i], labels[i]};
        sort(items.rbegin(), items.rend());

        unordered_map<int, int> used;
        int ans = 0, picked = 0;
        for (auto& [v, lbl] : items) {
            if (picked == numWanted) break;
            if (used[lbl] < useLimit) {
                ans += v;
                used[lbl]++;
                ++picked;
            }
        }
        return ans;
    }
};
