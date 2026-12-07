// potd: 2024-07-10
// meta: difficulty=easy, ac=71.8%, tags=array, string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<string>& logs) {
        int depth = 0;
        for (const string& op : logs) {
            if (op == "../") depth = max(0, depth - 1);
            else if (op != "./") ++depth;
        }
        return depth;
    }
};
