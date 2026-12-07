// potd: 2024-08-03
// meta: difficulty=easy, ac=75.9%, tags=array, hash-table, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        int cnt[1001] = {0};
        for (int x : target) cnt[x]++;
        for (int x : arr) if (--cnt[x] < 0) return false;
        return true;
    }
};
