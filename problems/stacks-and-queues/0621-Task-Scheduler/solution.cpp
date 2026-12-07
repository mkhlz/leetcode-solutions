// potd: 2020-07-29, 2024-03-19 (2x)
// meta: difficulty=medium, ac=64.1%, tags=array, hash-table, greedy, sorting, heap-priority-queue, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        int maxF = 0;
        for (char c : tasks) maxF = max(maxF, ++freq[c - 'A']);

        int maxCnt = 0;
        for (int f : freq) if (f == maxF) ++maxCnt;

        int slots = (maxF - 1) * (n + 1) + maxCnt;
        return max((int)tasks.size(), slots);
    }
};
