// potd: 2024-09-28
// meta: difficulty=medium, ac=65.3%, tags=array, linked-list, design, queue
#include <bits/stdc++.h>
using namespace std;

class MyCircularDeque {
    vector<int> q;
    int head = 0, cnt = 0, cap;

public:
    MyCircularDeque(int k) : q(k), cap(k) {}

    bool insertFront(int value) {
        if (isFull()) return false;
        head = (head - 1 + cap) % cap;
        q[head] = value;
        ++cnt;
        return true;
    }

    bool insertLast(int value) {
        if (isFull()) return false;
        q[(head + cnt) % cap] = value;
        ++cnt;
        return true;
    }

    bool deleteFront() {
        if (isEmpty()) return false;
        head = (head + 1) % cap;
        --cnt;
        return true;
    }

    bool deleteLast() {
        if (isEmpty()) return false;
        --cnt;
        return true;
    }

    int getFront() { return isEmpty() ? -1 : q[head]; }
    int getRear() { return isEmpty() ? -1 : q[(head + cnt - 1) % cap]; }
    bool isEmpty() { return cnt == 0; }
    bool isFull() { return cnt == cap; }
};
