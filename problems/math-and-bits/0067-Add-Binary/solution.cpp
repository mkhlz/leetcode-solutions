// potd: 2020-07-20, 2022-01-10, 2023-02-14, 2026-02-15 (4x)
// lists: top-interview-150, programming-skills
// meta: difficulty=medium, ac=59.0%, tags=math, string, bit-manipulation, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addBinary(string a, string b) {
        int i = a.size() - 1, j = b.size() - 1, carry = 0;
        string res;
        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) sum += a[i--] - '0';
            if (j >= 0) sum += b[j--] - '0';
            res.push_back('0' + (sum & 1));
            carry = sum >> 1;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
