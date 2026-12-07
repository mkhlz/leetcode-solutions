// potd: 2024-04-09
// meta: difficulty=easy, ac=73.7%, tags=array, queue, simulation
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int t = 0;
        for (int i = 0; i < (int)tickets.size(); ++i) t += min(tickets[i], tickets[k] - (i > k ? 1 : 0));
        return t;
    }
};
