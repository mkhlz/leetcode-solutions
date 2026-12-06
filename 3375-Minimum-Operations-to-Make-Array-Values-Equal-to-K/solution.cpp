#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        unordered_set<int> distinctAboveK;
        for (int num : nums) {
            if (num < k) {
                return -1;
            }
            if (num > k) {
                distinctAboveK.insert(num);
            }
        }
        return static_cast<int>(distinctAboveK.size());
    }
};
