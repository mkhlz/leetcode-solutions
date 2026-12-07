// potd: 2021-01-13, 2022-03-24, 2023-04-03, 2024-05-04 (4x)
// meta: difficulty=medium, ac=62.8%, tags=array, two-pointers, greedy, sorting, timsort
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int l = 0, r = (int)people.size() - 1, boats = 0;
        while (l <= r) {
            if (people[l] + people[r] <= limit) ++l;
            --r;
            ++boats;
        }
        return boats;
    }
};
