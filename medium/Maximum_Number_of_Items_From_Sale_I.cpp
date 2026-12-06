/*
LC 3946 - Maximum Number of Items From Sale I
Hours Effort: 01:07:28
Solution: Dyna,ic Program
*/

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        vector<int> dp(budget + 1, 0);
        for (int i = 0; i < items.size(); i++) {
            for (int j = budget; j >= 1; j--) {
                int tb = j;
                int max;
                if (items[i][1] <= tb) {
                    tb -= items[i][1];
                    int pcount = 1;
                    for (int k = 0; k < items.size(); k++) {
                        if (k == i)
                            continue;
                        if (items[k][0] % items[i][0] == 0) {
                            pcount++;
                        }
                    }
                    max = dp[tb] + pcount;
                    if (dp[j] < max) {
                        dp[j] = max;
                    }
                    for (int j = items[i][1]; j <= budget; j++) {
                        dp[j] = std::max(dp[j], dp[j - items[i][1]] + 1);
                    }
                    if (dp[j] < max) {
                        dp[j] = max;
                    }
                }
            }
        }
        return dp[budget];
    }
};