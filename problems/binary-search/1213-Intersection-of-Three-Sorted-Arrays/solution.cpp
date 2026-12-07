// meta: difficulty=easy, ac=80.0%, tags=array, hash-table, binary-search, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arraysIntersection(vector<int>& arr1, vector<int>& arr2, vector<int>& arr3) {
        vector<int> res;
        int i = 0, j = 0, k = 0;
        while (i < (int)arr1.size() && j < (int)arr2.size() && k < (int)arr3.size()) {
            if (arr1[i] == arr2[j] && arr2[j] == arr3[k]) {
                res.push_back(arr1[i]);
                ++i; ++j; ++k;
            } else {
                int mn = min({arr1[i], arr2[j], arr3[k]});
                if (arr1[i] == mn) ++i;
                if (arr2[j] == mn) ++j;
                if (arr3[k] == mn) ++k;
            }
        }
        return res;
    }
};
