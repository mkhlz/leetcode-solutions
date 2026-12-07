// potd: 2023-02-01
// lists: leetcode-75
// meta: difficulty=easy, ac=54.7%, tags=math, string, euclidean-algorithm, greatest-common-divisor
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if (str1 + str2 != str2 + str1) return "";
        return str1.substr(0, gcd(str1.size(), str2.size()));
    }
};
