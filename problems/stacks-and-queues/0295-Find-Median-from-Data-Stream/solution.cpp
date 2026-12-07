// potd: 2021-07-11, 2022-11-12 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=hard, ac=55.3%, tags=two-pointers, design, sorting, heap-priority-queue, data-stream
#include <bits/stdc++.h>
using namespace std;

class MedianFinder {
    priority_queue<int> lo; // max-heap for lower half
    priority_queue<int, vector<int>, greater<int>> hi; // min-heap for upper half

public:
    MedianFinder() {}

    void addNum(int num) {
        lo.push(num);
        hi.push(lo.top());
        lo.pop();
        if (hi.size() > lo.size()) {
            lo.push(hi.top());
            hi.pop();
        }
    }

    double findMedian() {
        if (lo.size() > hi.size()) return lo.top();
        return (lo.top() + hi.top()) * 0.5;
    }
};
