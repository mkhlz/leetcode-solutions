// potd: 2023-08-26
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int findLongestChain(vector<vi>& pairs) {
        sort(pairs.begin(), pairs.end(), [](const vi& a, const vi& b) {
            return a[1] < b[1];
        });
        int curEnd = INT_MIN, cnt = 0;
        for (const auto& p : pairs) {
            if (p[0] > curEnd) {
                ++cnt;
                curEnd = p[1];
            }
        }
        return cnt;
    }
};
