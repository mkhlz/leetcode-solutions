// meta: difficulty=medium, ac=59.2%, tags=array, linked-list, design, queue, doubly-linked-list, data-stream
#include <bits/stdc++.h>
using namespace std;
class FrontMiddleBackQueue {
    deque<int> a, b;
    void balance() {
        while (a.size() > b.size()) { b.push_front(a.back()); a.pop_back(); }
        while (b.size() > a.size() + 1) { a.push_back(b.front()); b.pop_front(); }
    }
public:
    FrontMiddleBackQueue() {}
    void pushFront(int val) { a.push_front(val); balance(); }
    void pushMiddle(int val) { if (a.size() < b.size()) a.push_back(val); else b.push_front(val); }
    void pushBack(int val) { b.push_back(val); balance(); }
    int popFront() {
        if (a.empty() && b.empty()) return -1;
        int val = a.empty() ? (b.front()) : a.front();
        if (a.empty()) b.pop_front(); else a.pop_front();
        balance(); return val;
    }
    int popMiddle() {
        if (a.empty() && b.empty()) return -1;
        int val = (a.size() == b.size()) ? a.back() : b.front();
        if (a.size() == b.size()) a.pop_back(); else b.pop_front();
        return val;
    }
    int popBack() { if (b.empty()) return -1; int val = b.back(); b.pop_back(); balance(); return val; }
};
