// Problem: 53. Maximum Subarray
// Runtime: 0 ms (Beats 100.00%)
// Memory: 71.7 MB (Beats 63.17%)

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = 0;
        int maxSum = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            currentSum += nums[i];

            maxSum = max(maxSum, currentSum);

            if (currentSum < 0) {
                currentSum = 0;
            }
        }

        return maxSum;
    }
};