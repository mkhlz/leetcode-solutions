// potd: 2024-06-11
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        int cnt[1001] = {0};
        for (int x : arr1) cnt[x]++;
        int idx = 0;
        for (int x : arr2) {
            while (cnt[x]-- > 0) arr1[idx++] = x;
        }
        for (int x = 0; x <= 1000; ++x) {
            while (cnt[x]-- > 0) arr1[idx++] = x;
        }
        return arr1;
    }
};
