// potd: 2024-03-10
// meta: difficulty=easy, ac=78.6%, tags=array, hash-table, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s(nums1.begin(), nums1.end()), out;
        for (int x : nums2) if (s.count(x)) out.insert(x);
        return vector<int>(out.begin(), out.end());
    }
};
