// potd: 2020-05-01
// lists: binary-search
// meta: difficulty=easy, ac=47.9%, tags=binary-search, interactive
#include <bits/stdc++.h>
using namespace std;

bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, r = n;
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (isBadVersion(mid)) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
