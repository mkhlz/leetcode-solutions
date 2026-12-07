// potd: 2020-06-04, 2022-04-01, 2024-06-02 (3x)
// meta: difficulty=easy, ac=81.6%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0; int right = s.size() -1;
        while (left < right) {
          swap(s[left], s[right]);
          left++;
          right--;
        }
    }
};