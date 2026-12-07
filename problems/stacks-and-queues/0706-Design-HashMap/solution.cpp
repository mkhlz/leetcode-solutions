// potd: 2021-03-07, 2022-04-22, 2023-10-04 (3x)
// meta: difficulty=easy, ac=66.9%, tags=array, hash-table, linked-list, design, hash-function
#include <bits/stdc++.h>
using namespace std;

class MyHashMap {
    static constexpr int B = 1009;
    vector<list<pair<int, int>>> buckets;

public:
    MyHashMap() : buckets(B) {}

    void put(int key, int value) {
        auto& b = buckets[key % B];
        for (auto& [k, v] : b) {
            if (k == key) { v = value; return; }
        }
        b.push_back({key, value});
    }

    int get(int key) {
        for (auto& [k, v] : buckets[key % B]) {
            if (k == key) return v;
        }
        return -1;
    }

    void remove(int key) {
        auto& b = buckets[key % B];
        for (auto it = b.begin(); it != b.end(); ++it) {
            if (it->first == key) { b.erase(it); return; }
        }
    }
};
