// potd: 2024-05-30
// meta: difficulty=medium, ac=84.8%, tags=array, hash-table, math, bit-manipulation, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size(), ans = 0;
        vector<int> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) pref[i + 1] = pref[i] ^ arr[i];
        for (int i = 0; i < n; ++i) {
            for (int k = i + 1; k < n; ++k) {
                if (pref[i] == pref[k + 1]) ans += k - i;
            }
        }
        return ans;
    }
};
