// potd: 2023-03-03
// lists: top-interview-150, programming-skills
// meta: difficulty=easy, ac=47.6%, tags=two-pointers, string, string-matching, z-algorithm, knuth-morris-pratt-algorithm, boyer-moore-string-search-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size(), m = needle.size();
        for (int i = 0; i <= n - m; ++i) {
            if (haystack.compare(i, m, needle) == 0) return i;
        }
        return -1;
    }
};
