// potd: 2023-02-23, 2024-06-15 (2x)
// lists: top-interview-150
// meta: difficulty=hard, ac=54.0%, tags=array, greedy, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        vector<pair<int, int>> proj(n);
        for (int i = 0; i < n; ++i) proj[i] = {capital[i], profits[i]};
        sort(proj.begin(), proj.end());

        priority_queue<int> pq;
        int i = 0;
        while (k--) {
            while (i < n && proj[i].first <= w) pq.push(proj[i++].second);
            if (pq.empty()) break;
            w += pq.top();
            pq.pop();
        }
        return w;
    }
};
