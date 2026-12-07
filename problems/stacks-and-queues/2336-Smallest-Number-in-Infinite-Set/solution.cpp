// potd: 2023-04-25
// lists: leetcode-75
// meta: difficulty=medium, ac=70.7%, tags=hash-table, design, heap-priority-queue, ordered-set
#include <bits/stdc++.h>
using namespace std;
class SmallestInfiniteSet {
    int cur = 1; set<int> added;
public:
    SmallestInfiniteSet() {}
    int popSmallest() {
        if (!added.empty()) { int v = *added.begin(); added.erase(added.begin()); return v; }
        return cur++;
    }
    void addBack(int num) { if (num < cur) added.insert(num); }
};
