// meta: difficulty=medium, ac=49.8%, tags=hash-table, graph
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int edgeScore(vector<int>& edges) {
        int n = edges.size();
        vector<ll> score(n, 0);
        for (int i = 0; i < n; i++) score[edges[i]] += i;
        int best = 0;
        for (int i = 1; i < n; i++) {
            if (score[i] > score[best]) best = i;
        }
        return best;
    }
};
