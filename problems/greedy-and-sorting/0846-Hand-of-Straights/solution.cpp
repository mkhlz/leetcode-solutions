// potd: 2024-06-06
// meta: difficulty=medium, ac=58.5%, tags=array, hash-table, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;
        map<int, int> cnt;
        for (int x : hand) cnt[x]++;

        for (auto& [val, c] : cnt) {
            if (c == 0) continue;
            for (int i = 1; i < groupSize; ++i) {
                if (cnt[val + i] < c) return false;
                cnt[val + i] -= c;
            }
        }
        return true;
    }
};
