// potd: 2024-02-16
// meta: difficulty=medium, ac=64.0%, tags=array, hash-table, greedy, sorting, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> cnt;
        for (int x : arr) cnt[x]++;
        vector<int> freqs;
        for (auto& [val, f] : cnt) freqs.push_back(f);
        sort(freqs.begin(), freqs.end());
        int removed = 0;
        for (int f : freqs) {
            if (k >= f) { k -= f; ++removed; }
            else break;
        }
        return freqs.size() - removed;
    }
};
