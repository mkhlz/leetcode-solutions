// potd: 2024-12-19
// meta: difficulty=medium, ac=64.5%, tags=array, stack, greedy, sorting, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int maxSoFar = 0, chunks = 0;
        for (int i = 0; i < (int)arr.size(); ++i) {
            maxSoFar = max(maxSoFar, arr[i]);
            if (maxSoFar == i) ++chunks;
        }
        return chunks;
    }
};
