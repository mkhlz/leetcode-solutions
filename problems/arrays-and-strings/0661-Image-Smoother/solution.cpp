// potd: 2023-12-19
// meta: difficulty=easy, ac=70.1%, tags=array, matrix
#include <bits/stdc++.h>
using namespace std;

using vvi = vector<vector<int>>;

class Solution {
public:
    vvi imageSmoother(vvi& img) {
        int m = img.size(), n = img[0].size();
        vvi res(m, vector<int>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                int sum = 0, cnt = 0;
                for (int dr = -1; dr <= 1; ++dr) {
                    for (int dc = -1; dc <= 1; ++dc) {
                        int nr = i + dr, nc = j + dc;
                        if (nr >= 0 && nr < m && nc >= 0 && nc < n) {
                            sum += img[nr][nc];
                            ++cnt;
                        }
                    }
                }
                res[i][j] = sum / cnt;
            }
        }
        return res;
    }
};
