// potd: 2023-05-08
// lists: programming-skills
// meta: difficulty=easy, ac=84.7%, tags=array, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n = mat.size(), sum = 0;
        for (int i = 0; i < n; ++i) {
            sum += mat[i][i] + mat[i][n - 1 - i];
        }
        if (n & 1) sum -= mat[n / 2][n / 2];
        return sum;
    }
};
