// potd: 2023-01-04
// meta: difficulty=medium, ac=63.5%, tags=array, hash-table, greedy, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int, int> cnt;
        for (int t : tasks) cnt[t]++;
        int ans = 0;
        for (auto& [t, c] : cnt) {
            if (c == 1) return -1;
            ans += (c + 2) / 3;
        }
        return ans;
    }
};
