/*
LC 198 - House Robber
Solution: Dynamic Programing
Time: O(N), Space: O(N)
*/

class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> dp (nums.size() + 1, 0);
        for (int i = 1 ; i <= nums.size();i++) {
            int max = nums[i - 1];
            if (i < 3) {
                dp[i] = max;
                continue;
            }
            for (int j = 2 ; j < 4;j++) {
                int max2 = max + dp[i - j];
                if(max2 > dp[i]) {
                    dp[i] = max2;
                }
            }
        }
        return max(dp[nums.size()] , dp[nums.size() -1] );
    }
};