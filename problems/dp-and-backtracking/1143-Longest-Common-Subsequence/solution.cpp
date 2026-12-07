// potd: 2020-04-26, 2021-10-01, 2022-12-15, 2024-01-25 (4x)
// lists: leetcode-75, top-100-liked, dynamic-programming
// meta: difficulty=medium, ac=59.8%, tags=string, dynamic-programming, longest-common-subsequence
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector<int> prev(n + 1, 0), cur(n + 1, 0);

        for (int i = 1; i <= m; ++i) {
            for (int j = 1; j <= n; ++j) {
                if (text1[i - 1] == text2[j - 1]) {
                    cur[j] = prev[j - 1] + 1;
                } else {
                    cur[j] = max(prev[j], cur[j - 1]);
                }
            }
            swap(prev, cur);
        }
        return prev[n];
    }
};
