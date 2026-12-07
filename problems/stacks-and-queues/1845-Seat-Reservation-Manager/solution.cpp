// potd: 2023-11-06
// meta: difficulty=medium, ac=67.6%, tags=design, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
class SeatManager {
    int nxt = 1; priority_queue<int, vector<int>, greater<int>> avail;
public:
    SeatManager(int n) {}
    int reserve() { if (!avail.empty()) { int s = avail.top(); avail.pop(); return s; } return nxt++; }
    void unreserve(int seatNumber) { avail.push(seatNumber); }
};
