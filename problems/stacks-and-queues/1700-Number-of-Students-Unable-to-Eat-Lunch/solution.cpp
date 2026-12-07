// potd: 2024-04-08
// meta: difficulty=easy, ac=80.2%, tags=array, stack, queue, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int cnt[2] = {0, 0};
        for (int s : students) cnt[s]++;
        for (int sw : sandwiches) {
            if (cnt[sw] == 0) return cnt[0] + cnt[1];
            cnt[sw]--;
        }
        return 0;
    }
};
