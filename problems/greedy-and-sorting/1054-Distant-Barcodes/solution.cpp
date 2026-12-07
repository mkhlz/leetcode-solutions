// meta: difficulty=medium, ac=49.9%, tags=array, hash-table, greedy, sorting, heap-priority-queue, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) {
        unordered_map<int, int> cnt;
        int maxVal = 0, maxF = 0;
        for (int x : barcodes) {
            if (++cnt[x] > maxF) { maxF = cnt[x]; maxVal = x; }
        }
        int n = barcodes.size(), idx = 0;
        vector<int> res(n);
        while (cnt[maxVal]-- > 0) { res[idx] = maxVal; idx += 2; }
        for (auto& [val, f] : cnt) {
            while (f-- > 0) {
                if (idx >= n) idx = 1;
                res[idx] = val;
                idx += 2;
            }
        }
        return res;
    }
};
