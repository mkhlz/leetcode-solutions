// potd: 2020-04-02
// lists: top-interview-150
// meta: difficulty=easy, ac=60.6%, tags=hash-table, math, two-pointers, floyds-cycle-finding-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int nextNum(int n) {
        int sum = 0;
        while (n > 0) {
            int d = n % 10;
            sum += d * d;
            n /= 10;
        }
        return sum;
    }

public:
    bool isHappy(int n) {
        int slow = n, fast = nextNum(n);
        while (fast != 1 && slow != fast) {
            slow = nextNum(slow);
            fast = nextNum(nextNum(fast));
        }
        return fast == 1;
    }
};
