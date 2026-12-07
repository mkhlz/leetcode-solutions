// potd: 2022-12-16, 2024-01-29 (2x)
// meta: difficulty=easy, ac=70.4%, tags=stack, design, queue
#include <bits/stdc++.h>
using namespace std;

class MyQueue {
    stack<int> in, out;

    void shift() {
        if (out.empty()) {
            while (!in.empty()) {
                out.push(in.top());
                in.pop();
            }
        }
    }

public:
    MyQueue() {}

    void push(int x) { in.push(x); }

    int pop() {
        shift();
        int val = out.top();
        out.pop();
        return val;
    }

    int peek() {
        shift();
        return out.top();
    }

    bool empty() { return in.empty() && out.empty(); }
};
