// potd: 2025-02-08
// meta: difficulty=medium, ac=57.1%, tags=hash-table, design, heap-priority-queue, ordered-set
#include <bits/stdc++.h>
using namespace std;

class NumberContainers {
    unordered_map<int, int> idxToNum;
    unordered_map<int, set<int>> numToIdx;

public:
    NumberContainers() {}

    void change(int index, int number) {
        if (idxToNum.count(index)) {
            int old = idxToNum[index];
            numToIdx[old].erase(index);
            if (numToIdx[old].empty()) numToIdx.erase(old);
        }
        idxToNum[index] = number;
        numToIdx[number].insert(index);
    }

    int find(int number) {
        if (!numToIdx.count(number)) return -1;
        return *numToIdx[number].begin();
    }
};
