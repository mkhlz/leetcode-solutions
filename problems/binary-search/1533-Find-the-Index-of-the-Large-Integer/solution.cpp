// lists: binary-search
// meta: difficulty=medium, ac=56.7%, tags=array, binary-search, interactive
#include <bits/stdc++.h>
using namespace std;

class ArrayReader {
public:
    int compareSub(int l, int r, int x, int y);
    int length();
};

class Solution {
public:
    int getIndex(ArrayReader& reader) {
        int l = 0, r = reader.length() - 1;
        while (l < r) {
            int len = r - l + 1, half = len / 2;
            int cmp = reader.compareSub(l, l + half - 1, l + half + (len & 1), r);
            if (cmp == 0) return l + half;
            if (cmp > 0) r = l + half - 1;
            else l = l + half + (len & 1);
        }
        return l;
    }
};
