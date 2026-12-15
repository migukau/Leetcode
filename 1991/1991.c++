#include <vector>
using namespace std;

class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int leftSum = 0, rightSum = 0;

        // Sum of everything except index 0 (the right side when index = 0)
        for (int i = 1; i < n; i++) {
            rightSum += nums[i];
        }
        if (leftSum == rightSum) return 0;

        for (int index = 1; index < n; index++) {
            leftSum += nums[index - 1];
            rightSum -= nums[index];
            if (leftSum == rightSum) return index;
        }
        return -1;
    }
};
