// meta: difficulty=easy, ac=80.3%, tags=array, design, queue, data-stream
#include <bits/stdc++.h>
using namespace std;

class MovingAverage {
    int cap;
    double sum = 0;
    queue<int> q;

public:
    MovingAverage(int size) : cap(size) {}

    double next(int val) {
        q.push(val);
        sum += val;
        if ((int)q.size() > cap) {
            sum -= q.front();
            q.pop();
        }
        return sum / q.size();
    }
};
