// potd: 2022-04-08, 2023-05-23, 2024-08-12 (3x)
// meta: difficulty=easy, ac=61.8%, tags=tree, design, binary-search-tree, heap-priority-queue, binary-tree, data-stream
#include <bits/stdc++.h>
using namespace std;

class KthLargest {
    int k;
    priority_queue<int, vector<int>, greater<int>> pq;

public:
    KthLargest(int k, vector<int>& nums) : k(k) {
        for (int x : nums) add(x);
    }

    int add(int val) {
        pq.push(val);
        if ((int)pq.size() > k) pq.pop();
        return pq.top();
    }
};
