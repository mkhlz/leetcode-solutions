// potd: 2024-11-12
// meta: difficulty=medium, ac=62.0%, tags=array, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        sort(items.begin(), items.end());
        for (int i = 1; i < (int)items.size(); ++i) {
            items[i][1] = max(items[i][1], items[i - 1][1]);
        }
        vector<int> res;
        res.reserve(queries.size());
        for (int q : queries) {
            auto it = upper_bound(items.begin(), items.end(), vector<int>{q, INT_MAX});
            res.push_back(it == items.begin() ? 0 : prev(it)->at(1));
        }
        return res;
    }
};
