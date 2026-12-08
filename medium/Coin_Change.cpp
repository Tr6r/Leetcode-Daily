/*
LC 322 - Coin Change
Solution: Dynamic Programming
Time: O(N^2), Space: O(N)
*/

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, amount + 1);
        if (amount == 0) return 0;
        for (int i = 1; i <= amount; i++) {
            int tmp_amount = i;
            for (int j = 0; j < coins.size(); j++) {
                if (coins[j] > tmp_amount) continue;
                if (tmp_amount % coins[j] == 0) {
                    dp[i] = min(dp[i] , tmp_amount / coins[j] );
                }
                else {
                    if (dp[tmp_amount - coins[j]] != amount + 1) {
                    dp[i] = min(dp[i], dp[tmp_amount - coins[j]] + 1);                    }
                }
            }
        }
        return (dp[amount] == amount + 1) ? -1 : dp[amount] ;
    }
};