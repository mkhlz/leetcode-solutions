// potd: 2023-01-29
// meta: difficulty=hard, ac=50.8%, tags=hash-table, linked-list, design, doubly-linked-list
#include <bits/stdc++.h>
using namespace std;

class LFUCache {
    int cap, minFreq = 0;
    unordered_map<int, pair<int, int>> kv; // key -> {val, freq}
    unordered_map<int, list<int>> freqList;
    unordered_map<int, list<int>::iterator> pos;

    void touch(int key) {
        int f = kv[key].second++;
        freqList[f].erase(pos[key]);
        if (freqList[f].empty() && f == minFreq) ++minFreq;
        freqList[f + 1].push_front(key);
        pos[key] = freqList[f + 1].begin();
    }

public:
    LFUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        if (!kv.count(key)) return -1;
        touch(key);
        return kv[key].first;
    }

    void put(int key, int value) {
        if (cap == 0) return;
        if (kv.count(key)) {
            kv[key].first = value;
            touch(key);
            return;
        }
        if ((int)kv.size() == cap) {
            int evict = freqList[minFreq].back();
            freqList[minFreq].pop_back();
            kv.erase(evict);
            pos.erase(evict);
        }
        kv[key] = {value, 1};
        minFreq = 1;
        freqList[1].push_front(key);
        pos[key] = freqList[1].begin();
    }
};
