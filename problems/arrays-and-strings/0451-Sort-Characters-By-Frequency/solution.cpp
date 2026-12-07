// potd: 2020-05-22, 2021-10-22, 2022-12-03, 2024-02-07 (4x)
// meta: difficulty=medium, ac=76.0%, tags=hash-table, string, sorting, heap-priority-queue, bucket-sort, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string frequencySort(string s) {
        int freq[128] = {0};
        for (char c : s) freq[(unsigned char)c]++;
        vector<pair<int, char>> items;
        for (int c = 0; c < 128; ++c) {
            if (freq[c] > 0) items.push_back({freq[c], (char)c});
        }
        sort(items.rbegin(), items.rend());
        string res;
        for (auto& [f, c] : items) res.append(f, c);
        return res;
    }
};
