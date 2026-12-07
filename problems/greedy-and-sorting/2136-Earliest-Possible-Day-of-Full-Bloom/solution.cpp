// potd: 2022-10-29
// meta: difficulty=hard, ac=71.0%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n = plantTime.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) { return growTime[a] > growTime[b]; });

        int curPlant = 0, ans = 0;
        for (int i : idx) {
            curPlant += plantTime[i];
            ans = max(ans, curPlant + growTime[i]);
        }
        return ans;
    }
};
