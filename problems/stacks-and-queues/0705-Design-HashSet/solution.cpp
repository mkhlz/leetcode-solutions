// potd: 2020-08-02, 2022-04-21, 2023-05-30 (3x)
// meta: difficulty=easy, ac=68.5%, tags=array, hash-table, linked-list, design, hash-function
#include <bits/stdc++.h>
using namespace std;

class MyHashSet {
    static constexpr int B = 1009;
    vector<list<int>> buckets;

public:
    MyHashSet() : buckets(B) {}

    void add(int key) {
        auto& b = buckets[key % B];
        if (find(b.begin(), b.end(), key) == b.end()) b.push_back(key);
    }

    void remove(int key) {
        buckets[key % B].remove(key);
    }

    bool contains(int key) {
        auto& b = buckets[key % B];
        return find(b.begin(), b.end(), key) != b.end();
    }
};
