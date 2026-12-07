// lists: binary-search
// meta: difficulty=medium, ac=73.2%, tags=array, binary-search, interactive
#include <bits/stdc++.h>
using namespace std;

class ArrayReader {
public:
    int get(int index) const;
};

class Solution {
public:
    int search(const ArrayReader& reader, int target) {
        int l = 0, r = 1;
        while (reader.get(r) < target) {
            l = r;
            r <<= 1;
        }
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int val = reader.get(mid);
            if (val == target) return mid;
            if (val > target) r = mid - 1;
            else l = mid + 1;
        }
        return -1;
    }
};
