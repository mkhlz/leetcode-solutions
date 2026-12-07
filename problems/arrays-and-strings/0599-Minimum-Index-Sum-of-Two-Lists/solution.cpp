// meta: difficulty=easy, ac=60.9%, tags=array, hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string, int> idx;
        for (int i = 0; i < (int)list1.size(); ++i) idx[list1[i]] = i;

        int best = INT_MAX;
        vector<string> res;
        for (int j = 0; j < (int)list2.size(); ++j) {
            auto it = idx.find(list2[j]);
            if (it == idx.end()) continue;
            int sum = it->second + j;
            if (sum < best) { best = sum; res = {list2[j]}; }
            else if (sum == best) res.push_back(list2[j]);
        }
        return res;
    }
};
