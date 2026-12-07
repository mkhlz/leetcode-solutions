// potd: 2025-07-13
// meta: difficulty=medium, ac=75.6%, tags=array, two-pointers, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        sort(players.begin(), players.end());
        sort(trainers.begin(), trainers.end());
        int i = 0, j = 0;
        while (i < (int)players.size() && j < (int)trainers.size()) {
            if (players[i] <= trainers[j]) i++;
            j++;
        }
        return i;
    }
};
