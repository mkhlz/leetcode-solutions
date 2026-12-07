// potd: 2020-05-11
// meta: difficulty=easy, ac=69.2%, tags=array, depth-first-search, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(vector<vector<int>>& img, int r, int c, int orig, int col) {
        int m = img.size(), n = img[0].size();
        if (r < 0 || c < 0 || r >= m || c >= n || img[r][c] != orig) return;
        img[r][c] = col;
        dfs(img, r + 1, c, orig, col);
        dfs(img, r - 1, c, orig, col);
        dfs(img, r, c + 1, orig, col);
        dfs(img, r, c - 1, orig, col);
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if (image[sr][sc] != color) dfs(image, sr, sc, image[sr][sc], color);
        return image;
    }
};
