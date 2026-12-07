// potd: 2025-02-14, 2026-11-23 (2x)
// meta: difficulty=medium, ac=66.6%, tags=array, math, design, data-stream, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class ProductOfNumbers {
    vector<int> pref{1};

public:
    ProductOfNumbers() {}

    void add(int num) {
        if (num == 0) pref = {1};
        else pref.push_back(pref.back() * num);
    }

    int getProduct(int k) {
        if (k >= (int)pref.size()) return 0;
        return pref.back() / pref[pref.size() - 1 - k];
    }
};
