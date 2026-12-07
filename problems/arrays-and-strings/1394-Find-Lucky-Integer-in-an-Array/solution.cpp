// potd: 2025-07-05
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLucky(vector<int>& arr) {
        int cnt[501] = {0};
        for (int x : arr) cnt[x]++;
        for (int x = 500; x >= 1; --x) {
            if (cnt[x] == x) return x;
        }
        return -1;
    }
};
