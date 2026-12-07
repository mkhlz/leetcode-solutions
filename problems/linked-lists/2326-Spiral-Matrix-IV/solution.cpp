// potd: 2024-09-09
// meta: difficulty=medium, ac=82.4%, tags=array, linked-list, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> res(m, vector<int>(n, -1));
        int top = 0, bottom = m - 1, left = 0, right = n - 1;
        while (head && top <= bottom && left <= right) {
            for (int j = left; j <= right && head; ++j, head = head->next) res[top][j] = head->val;
            ++top;
            for (int i = top; i <= bottom && head; ++i, head = head->next) res[i][right] = head->val;
            --right;
            for (int j = right; j >= left && head; --j, head = head->next) res[bottom][j] = head->val;
            --bottom;
            for (int i = bottom; i >= top && head; --i, head = head->next) res[i][left] = head->val;
            ++left;
        }
        return res;
    }
};
