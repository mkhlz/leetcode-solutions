// potd: 2020-04-24, 2023-07-18 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=48.5%, tags=hash-table, linked-list, design, doubly-linked-list
#include <bits/stdc++.h>
using namespace std;

class LRUCache {
    int cap;
    list<pair<int, int>> cache;
    unordered_map<int, list<pair<int, int>>::iterator> pos;

public:
    LRUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        auto it = pos.find(key);
        if (it == pos.end()) return -1;
        cache.splice(cache.begin(), cache, it->second);
        return it->second->second;
    }

    void put(int key, int value) {
        auto it = pos.find(key);
        if (it != pos.end()) {
            it->second->second = value;
            cache.splice(cache.begin(), cache, it->second);
            return;
        }
        if ((int)cache.size() == cap) {
            int lruKey = cache.back().first;
            cache.pop_back();
            pos.erase(lruKey);
        }
        cache.push_front({key, value});
        pos[key] = cache.begin();
    }
};
