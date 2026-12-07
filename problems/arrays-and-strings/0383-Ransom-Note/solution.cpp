// potd: 2020-05-03, 2022-08-25 (2x)
// lists: top-interview-150
// meta: difficulty=easy, ac=66.7%, tags=hash-table, string, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int cnt[26] = {0};
        for (char c : magazine) cnt[c - 'a']++;
        for (char c : ransomNote) {
            if (--cnt[c - 'a'] < 0) return false;
        }
        return true;
    }
};
