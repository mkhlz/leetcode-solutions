// potd: 2023-06-17
// meta: difficulty=hard, ac=58.3%, tags=array, binary-search, dynamic-programming, sorting, longest-increasing-subsequence
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int makeArrayIncreasing(vector<int>& arr1, vector<int>& arr2) {
        sort(arr2.begin(), arr2.end());
        arr2.erase(unique(arr2.begin(), arr2.end()), arr2.end());

        unordered_map<int, int> dp;
        dp[-1] = 0;
        for (int a : arr1) {
            unordered_map<int, int> nxt;
            for (auto& [prev, ops] : dp) {
                if (a > prev) {
                    if (!nxt.count(a) || ops < nxt[a]) nxt[a] = ops;
                }
                auto it = upper_bound(arr2.begin(), arr2.end(), prev);
                if (it != arr2.end()) {
                    if (!nxt.count(*it) || ops + 1 < nxt[*it]) nxt[*it] = ops + 1;
                }
            }
            if (nxt.empty()) return -1;
            dp = move(nxt);
        }
        int ans = INT_MAX;
        for (auto& [val, ops] : dp) ans = min(ans, ops);
        return ans;
    }
};
