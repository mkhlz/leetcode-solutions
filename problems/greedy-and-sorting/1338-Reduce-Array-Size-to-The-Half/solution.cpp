// potd: 2021-07-06, 2022-08-18 (2x)
// meta: difficulty=medium, ac=69.5%, tags=array, hash-table, greedy, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int, int> cnt;
        for (int x : arr) cnt[x]++;
        vector<int> freqs;
        for (auto& [v, f] : cnt) freqs.push_back(f);
        sort(freqs.rbegin(), freqs.rend());

        int removed = 0, ans = 0, half = arr.size() / 2;
        for (int f : freqs) {
            removed += f;
            ++ans;
            if (removed >= half) break;
        }
        return ans;
    }
};
