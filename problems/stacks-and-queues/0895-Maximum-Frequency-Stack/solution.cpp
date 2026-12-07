// potd: 2021-02-28, 2022-03-19 (2x)
// meta: difficulty=hard, ac=67.3%, tags=hash-table, stack, design, ordered-set
#include <bits/stdc++.h>
using namespace std;

class FreqStack {
    int maxFreq = 0;
    unordered_map<int, int> freq;
    unordered_map<int, stack<int>> group;

public:
    FreqStack() {}

    void push(int val) {
        int f = ++freq[val];
        maxFreq = max(maxFreq, f);
        group[f].push(val);
    }

    int pop() {
        int val = group[maxFreq].top();
        group[maxFreq].pop();
        --freq[val];
        if (group[maxFreq].empty()) --maxFreq;
        return val;
    }
};
