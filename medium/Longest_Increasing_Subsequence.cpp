/*
LC 300 - Longest Increasing Subsequence
Hours Effort: 00:21:14
Solution: Dynamic Programming
Time: O(N^2), Space: O(N)
*/

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        if (nums.size() == 0)
            return 0;
        vector<int> dp(nums.size() + 1, 1);
        int max_count = 1;
        for (int i = 1; i <= nums.size(); i++) {
            if (i == 1) {
                dp[i] = 1;
            } else {
                for (int j = i - 2; j >= 0; j--) {
                    if (nums[i - 1] > nums[j]) {
                        dp[i] = max(dp[i], dp[j + 1] + 1);
                        if (max_count < dp[i])
                            max_count = dp[i];
                    }
                }
            }
        }
        return max_count;
    }
};