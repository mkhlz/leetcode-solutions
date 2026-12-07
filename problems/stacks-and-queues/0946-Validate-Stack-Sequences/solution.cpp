// potd: 2021-02-26, 2022-03-16, 2023-04-13 (3x)
// meta: difficulty=medium, ac=71.0%, tags=array, stack, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> st;
        int j = 0;
        for (int x : pushed) {
            st.push(x);
            while (!st.empty() && st.top() == popped[j]) {
                st.pop();
                ++j;
            }
        }
        return st.empty();
    }
};
