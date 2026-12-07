// meta: difficulty=medium, ac=50.7%, tags=array, greedy, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<double> pq; double sum = 0;
        for (int x : nums) { sum += x; pq.push(x); }
        double half = sum * 0.5, red = 0; int ops = 0;
        while (red < half) { double t = pq.top(); pq.pop(); red += t * 0.5; pq.push(t * 0.5); ++ops; }
        return ops;
    }
};
