// meta: difficulty=medium, ac=58.4%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int minimumAddedCoins(vector<int>& coins, int target) {
        sort(coins.begin(), coins.end());
        ll reach = 0;
        int added = 0, i = 0;
        while (reach < target) {
            if (i < (int)coins.size() && coins[i] <= reach + 1) {
                reach += coins[i++];
            } else {
                reach += reach + 1;
                added++;
            }
        }
        return added;
    }
};
