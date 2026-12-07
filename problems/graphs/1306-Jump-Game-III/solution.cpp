// potd: 2020-11-29, 2021-12-09, 2026-05-17 (3x)
// lists: graph-theory
// meta: difficulty=medium, ac=70.6%, tags=array, depth-first-search, breadth-first-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n = arr.size();
        queue<int> q;
        q.push(start);
        while (!q.empty()) {
            int i = q.front(); q.pop();
            if (arr[i] == 0) return true;
            if (arr[i] < 0) continue;
            int step = arr[i];
            arr[i] = -1;
            if (i + step < n) q.push(i + step);
            if (i - step >= 0) q.push(i - step);
        }
        return false;
    }
};
