// potd: 2021-10-12, 2022-11-16 (2x)
// lists: leetcode-75, binary-search
// meta: difficulty=easy, ac=58.7%, tags=binary-search, interactive
#include <bits/stdc++.h>
using namespace std;

int guess(int num);

class Solution {
public:
    int guessNumber(int n) {
        int l = 1, r = n;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int g = guess(mid);
            if (g == 0) return mid;
            if (g < 0) r = mid - 1;
            else l = mid + 1;
        }
        return -1;
    }
};
