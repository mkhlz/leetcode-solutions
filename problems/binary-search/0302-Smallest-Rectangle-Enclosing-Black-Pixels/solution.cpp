// meta: difficulty=hard, ac=61.0%, tags=array, binary-search, depth-first-search, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int bsRow(const vector<vector<char>>& img, int l, int r, bool first) {
        int n = img[0].size();
        auto hasOne = [&](int row) {
            for (int j = 0; j < n; ++j) if (img[row][j] == '1') return true;
            return false;
        };
        while (l < r) {
            int mid = first ? l + (r - l) / 2 : l + (r - l + 1) / 2;
            if (hasOne(mid)) { if (first) r = mid; else l = mid; }
            else { if (first) l = mid + 1; else r = mid - 1; }
        }
        return l;
    }

    int bsCol(const vector<vector<char>>& img, int l, int r, bool first) {
        int m = img.size();
        auto hasOne = [&](int col) {
            for (int i = 0; i < m; ++i) if (img[i][col] == '1') return true;
            return false;
        };
        while (l < r) {
            int mid = first ? l + (r - l) / 2 : l + (r - l + 1) / 2;
            if (hasOne(mid)) { if (first) r = mid; else l = mid; }
            else { if (first) l = mid + 1; else r = mid - 1; }
        }
        return l;
    }

public:
    int minArea(vector<vector<char>>& image, int x, int y) {
        int top = bsRow(image, 0, x, true);
        int bottom = bsRow(image, x, (int)image.size() - 1, false);
        int left = bsCol(image, 0, y, true);
        int right = bsCol(image, y, (int)image[0].size() - 1, false);
        return (bottom - top + 1) * (right - left + 1);
    }
};
