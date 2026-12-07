// potd: 2022-11-04
// lists: leetcode-75
// meta: difficulty=easy, ac=62.8%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isVowel(char c) {
        c = tolower(c);
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    string reverseVowels(string s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            // Move left pointer until vowel
            while (left < right && !isVowel(s[left])) left++;
            while (left < right && !isVowel(s[right])) right--;
            if (left < right) {
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }
        return s;
    }
};