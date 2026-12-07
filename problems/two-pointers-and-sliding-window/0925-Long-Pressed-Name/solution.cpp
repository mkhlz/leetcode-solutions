// meta: difficulty=easy, ac=33.3%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int i = 0, j = 0;
        while (j < (int)typed.size()) {
            if (i < (int)name.size() && name[i] == typed[j]) { ++i; ++j; }
            else if (j > 0 && typed[j] == typed[j - 1]) ++j;
            else return false;
        }
        return i == (int)name.size();
    }
};
