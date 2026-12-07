// meta: difficulty=medium, ac=38.6%, tags=array, hash-table, stack, monotonic-stack, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestWPI(vector<int>& hours) {
        unordered_map<int, int> first;
        int score = 0, best = 0;
        for (int i = 0; i < (int)hours.size(); ++i) {
            score += (hours[i] > 8 ? 1 : -1);
            if (score > 0) best = i + 1;
            else {
                if (!first.count(score)) first[score] = i;
                if (first.count(score - 1)) best = max(best, i - first[score - 1]);
            }
        }
        return best;
    }
};
