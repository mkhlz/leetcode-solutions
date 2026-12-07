// potd: 2024-10-11
// meta: difficulty=medium, ac=60.3%, tags=array, hash-table, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        int n = times.size();
        vector<int> idx(n); iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) { return times[a][0] < times[b][0]; });
        priority_queue<int, vector<int>, greater<int>> freeC;
        for (int i = 0; i < n; ++i) freeC.push(i);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> leaving;
        for (int f : idx) {
            while (!leaving.empty() && leaving.top().first <= times[f][0]) { freeC.push(leaving.top().second); leaving.pop(); }
            int c = freeC.top(); freeC.pop();
            if (f == targetFriend) return c;
            leaving.push({times[f][1], c});
        }
        return -1;
    }
};
