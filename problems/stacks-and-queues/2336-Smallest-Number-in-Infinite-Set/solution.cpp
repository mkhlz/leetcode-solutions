// potd: 2023-04-25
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
