// meta: difficulty=hard, ac=55.3%, tags=array, stack, greedy, sorting, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int n = arr.size();
        vector<int> rightMin(n + 1, INT_MAX);
        for (int i = n - 1; i >= 0; --i) rightMin[i] = min(rightMin[i + 1], arr[i]);

        int leftMax = INT_MIN, chunks = 0;
        for (int i = 0; i < n; ++i) {
            leftMax = max(leftMax, arr[i]);
            if (leftMax <= rightMin[i + 1]) ++chunks;
        }
        return chunks;
    }
};
