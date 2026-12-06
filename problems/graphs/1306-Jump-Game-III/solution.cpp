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
