// potd: 2020-05-02
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        bool isJewel[128] = {false};
        for (char c : jewels) isJewel[(unsigned char)c] = true;
        int cnt = 0;
        for (char c : stones) if (isJewel[(unsigned char)c]) ++cnt;
        return cnt;
    }
};
