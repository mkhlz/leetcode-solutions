// potd: 2021-01-16, 2022-06-22, 2023-08-14 (3x)
// lists: top-interview-150, leetcode-75, top-100-liked
// meta: difficulty=medium, ac=69.5%, tags=array, divide-and-conquer, sorting, heap-priority-queue, quickselect
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for (int x : nums) {
            minHeap.push(x);
            if ((int)minHeap.size() > k) minHeap.pop();
        }
        return minHeap.top();
    }
};
