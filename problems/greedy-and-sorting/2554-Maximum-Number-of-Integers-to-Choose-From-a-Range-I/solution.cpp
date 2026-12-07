// potd: 2024-12-06
// meta: difficulty=medium, ac=68.0%, tags=array, hash-table, binary-search, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int> ban(banned.begin(), banned.end());
        int sum = 0, cnt = 0;
        for (int x = 1; x <= n; x++) {
            if (ban.count(x)) continue;
            if (sum + x > maxSum) break;
            sum += x;
            cnt++;
        }
        return cnt;
    }
};
