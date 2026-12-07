// potd: 2022-05-05, 2023-08-28 (2x)
// meta: difficulty=easy, ac=70.5%, tags=stack, design, queue
#include <bits/stdc++.h>
using namespace std;

class MyStack {
    queue<int> q;

public:
    MyStack() {}

    void push(int x) {
        int sz = q.size();
        q.push(x);
        while (sz--) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int val = q.front();
        q.pop();
        return val;
    }

    int top() { return q.front(); }
    bool empty() { return q.empty(); }
};
