// potd: 2021-08-26
// meta: difficulty=medium, ac=48.2%, tags=string, stack, tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValidSerialization(string preorder) {
        int slots = 1;
        stringstream ss(preorder);
        string tok;
        while (getline(ss, tok, ',')) {
            if (--slots < 0) return false;
            if (tok != "#") slots += 2;
        }
        return slots == 0;
    }
};
