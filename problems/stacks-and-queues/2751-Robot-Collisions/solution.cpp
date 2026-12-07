// potd: 2024-07-13, 2026-04-01 (2x)
// meta: difficulty=hard, ac=61.2%, tags=array, stack, sorting, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        int n = positions.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int a, int b) { return positions[a] < positions[b]; });

        vector<int> st;
        for (int i : idx) {
            if (directions[i] == 'R') {
                st.push_back(i);
            } else {
                while (!st.empty() && healths[i] > 0) {
                    int j = st.back();
                    if (healths[j] < healths[i]) {
                        healths[j] = 0;
                        healths[i]--;
                        st.pop_back();
                    } else if (healths[j] > healths[i]) {
                        healths[j]--;
                        healths[i] = 0;
                    } else {
                        healths[j] = 0;
                        healths[i] = 0;
                        st.pop_back();
                    }
                }
            }
        }
        vector<int> res;
        for (int h : healths) if (h > 0) res.push_back(h);
        return res;
    }
};
