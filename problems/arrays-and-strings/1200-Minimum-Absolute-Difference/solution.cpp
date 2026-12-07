// potd: 2021-12-20, 2026-01-26 (2x)
// meta: difficulty=easy, ac=75.2%, tags=array, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int minD = INT_MAX;
        for (int i = 1; i < (int)arr.size(); ++i) minD = min(minD, arr[i] - arr[i - 1]);
        vector<vector<int>> res;
        for (int i = 1; i < (int)arr.size(); ++i) {
            if (arr[i] - arr[i - 1] == minD) res.push_back({arr[i - 1], arr[i]});
        }
        return res;
    }
};
